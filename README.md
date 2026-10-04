# Running PRO2 programs on macOS with Docker

## Install

```bash
brew install colima docker
colima start
```

## Run

First go into the folder with the program you want to run (e.g. `sessio2`).
The container only sees the current folder, mounted at `/work`:

```bash
cd ~/workspace/PRO2/<folder>
docker run --rm -it --platform linux/amd64 -v "$PWD":/work -w /work gcc:13 bash
```

Then, inside the container:

```bash
make
./program1.exe < jocproves1.inp
```

## Test against expected output

Each `.inp` file has a matching `.cor` file with the expected output.
`diff` prints nothing if they match:

```bash
./program1.exe < jocproves1.inp | diff - jocproves1.cor
```
