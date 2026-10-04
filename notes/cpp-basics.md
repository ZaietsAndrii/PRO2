# C++ basics — PRO2 notes

## 1. Scope resolution operator `::`

**What it does:** says *which scope* a name belongs to (a class, a namespace, or global).

| Form | Meaning | Example |
|---|---|---|
| `Class::method` | define a method **outside** the class (in the `.cc`) | `bool Data::operator<(const Data& f2) const { ... }` |
| `Class::Class(...)` | define a **constructor** (same name as the class) | `Data::Data(int d, int m, int a) { ... }` |
| `Class::attr` | define a **static attribute** | `const vector<int> Data::_dies_mes = {...};` |
| `Class::static_method()` | call a **static** method (no object) | `Calendari::event_final()` |
| `Class::Type` | use a type **nested** in a class | `Data::Error`, `Calendari::EventID` |
| `namespace::name` | name from a namespace | `std::cout`, `std::vector` |

**Key points**
- Without `Class::` in the `.cc`, you define a *free function*, not the method → linker error `undefined reference to Data::...`.
- Inside a `Data::...` body you are in the class scope: use `_d`, `_m`, `dies_mes(...)` directly.
- `using std::string;` lets you write `string` instead of `std::string`.
- Static methods have no implicit object (`this`), so data comes in through parameters.

**Read more**
- learncpp — [Namespaces and `::`](https://www.learncpp.com/cpp-tutorial/user-defined-namespaces-and-the-scope-resolution-operator/)
- learncpp — [Classes and header files](https://www.learncpp.com/cpp-tutorial/class-code-and-header-files/)
- learncpp — [Static member functions](https://www.learncpp.com/cpp-tutorial/static-member-functions/)
- learncpp — [Nested types](https://www.learncpp.com/cpp-tutorial/nested-types-member-types/)
- Microsoft — [Scope resolution operator](https://learn.microsoft.com/en-us/cpp/cpp/scope-resolution-operator)

---

## 2. File types: `.hh`, `.cc`, `.o`, `.exe`

| Ext. | Name | Contains | Who reads it |
|---|---|---|---|
| `.hh` | header | **specification**: declarations + Pre/Post | humans, compiler (via `#include`) |
| `.cc` | source | **implementation**: method bodies | humans, compiler |
| `.o` | object file | machine code of **one** `.cc`, with unresolved external calls | linker |
| `.exe` | executable | all `.o` joined → runnable program | the OS |

**Build pipeline**

```
Data.hh ─(#include)─► Data.cc ──[g++ -c]──► Data.o ──┐
                      Event.cc ─[g++ -c]──► Event.o ─┤
                  Calendari.cc ─[g++ -c]──► Calendari.o ─┼─[g++ -o]──► program1.exe
                       main.cc ─[g++ -c]──► main.o ──┘
          1) COMPILE: one file at a time        2) LINK: all together
```

```make
main.o: main.cc Data.hh Event.hh Calendari.hh   # target: dependencies
	g++ -Wall -c main.cc                        # compile only (-c)

program1.exe: main.o Data.o Event.o Calendari.o
	g++ -o program1.exe main.o Data.o Event.o Calendari.o   # link
```

**Why split `.hh` / `.cc`**
1. **Specification vs implementation:** users of a class only need the `.hh`.
2. **Hiding:** you can ship `.o` without `.cc` (session 2 gave `Data.o` only).
3. **Faster rebuilds:** `make` recompiles only the changed `.cc`, then relinks.

**Gotchas**
- `.o` / `.exe` are **platform-specific** (CPU + OS). The course files are Linux x86-64 → run them in Docker on a Mac.
- `.exe` on Linux is only a naming convention; the OS ignores the extension.
- If a `.hh` changes, every `.o` that includes it must be rebuilt (old `.o` files become invalid).

**Errors: who complains?**

| Error looks like | Stage | Usual cause |
|---|---|---|
| `'x' was not declared in this scope` | compiler | missing `#include`, typo, missing `Class::` prefix inside a body |
| `undefined reference to 'Data::f(...)'` | linker | declared in `.hh` but no body in any linked `.o` (forgot `Data::`, or forgot `Data.o` in the link command) |

---

## 3. `this` and `*this`

- `this` = **pointer** to the implicit object; `*this` = **the object itself**.
- `d1 <= d2` → `d1.operator<=(d2)`: inside, `*this` is `d1`, the parameter is `d2`.
- `_d` is short for `this->_d` → no need for `this` to access members.

| Use | Example |
|---|---|
| return the object itself | `return *this;` (with return type `Data&`) |
| copy the current object | `Data old_value = *this;` |
| use the object as an operand | `return (*this < f2) or (*this == f2);` |
