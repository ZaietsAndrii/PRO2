#include <iostream>
#include <stack>
#include <vector>
using namespace std;

// Post: str is added on top of books
void returnBook(stack<string>& books, const string& str){
    books.push(str);
}

// Pre: 0 <= numOfBooksToDelete <= books.size()
// Post: the numOfBooksToDelete top books are removed from books
void removeBooks(stack<string>& books, int numOfBooksToDelete){
    for (int i = 0; i < numOfBooksToDelete; i++)
    {
        books.pop();
    }
    
}

// Post: writes category n and its books, from top to bottom
void printBooks(stack<string> books, int n){
    cout << "Pila de la categoria " << n << endl;
    while (!books.empty())
    {
        cout << books.top() << endl;
        books.pop();
    }
    cout << endl;
}



int main () {
    string str;
    int initN;
    cin >> initN;
    vector<stack<string>> books(initN);
    while (cin >> str && str != "-4")
    {
        int n;
        if (str == "-1") {
            cin >> str >> n;
            returnBook(books[n - 1], str);
        }
        else if (str == "-2") {
            int numDelete;
            cin >> numDelete >> n;
            removeBooks(books[n - 1], numDelete);
        }
        else if (str == "-3") {
            cin >> n;
            printBooks(books[n - 1], n);
        }
    }
    
}