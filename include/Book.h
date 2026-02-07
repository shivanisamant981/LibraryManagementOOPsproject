#ifndef BOOK_H            //it means if not defined
#define BOOK_H

#include <iostream>
#include <string>

using namespace std;

class Book{
    private:
        int bookID;
        string bookName;
        string authorName;
        bool isAvailable;
    public:
        Book();

        Book(int id, string name,string author);

        void displayBook();
        void issueBook();
        void returnBook();

        int getBookID();
};


#endif
