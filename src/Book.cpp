#include "../include/Book.h"


Book::Book() {
    bookID = 0;
    bookName = "";
    authorName = "";
    isAvailable = true;
}


Book::Book(int id,string name, string author){
    bookID=id;
    bookName=name;
    authorName=author;
    isAvailable=true;
}

void Book::displayBook(){
    cout<<"ID:"<<bookID<<endl;
    cout<<"Name:"<<bookName<<endl;
    cout<<"Author:"<<authorName<<endl;
    cout<<"Available:"<<(isAvailable?"yes":"no")<<endl;
}
void Book::issueBook(){
    if(isAvailable){
        isAvailable=false;
        cout<<"Book Issued successfully";
    }
    else{
        cout<<"Book Not Available";
    }
}
void Book::returnBook(){
        isAvailable=true;
        cout<<"Book returned successfully";
}
int Book::getBookID(){
    return bookID;
}