#include <iostream>
#include <map>
#include "../include/Book.h"
using namespace std;

int main(){

    map <int,Book> books;
    

    Book b1(101,"operating system","galvin");
    Book b2(102,"c++","bjarne");

    books[b1.getBookID()]=b1;
    books[b2.getBookID()]=b2;
     // Display Books
    cout << "\n--- All Books ---\n";
    books[101].displayBook();
    cout << endl;
    books[102].displayBook();

    // Issue Book
    cout << "\n--- Issuing Book 101 ---\n";
    books[101].issueBook();
    books[101].displayBook();

    // Return Book
    cout << "\n--- Returning Book 101 ---\n";
    books[101].returnBook();
    books[101].displayBook();





    return 0;
}