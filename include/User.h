#ifndef USER_H
#define USER_H


#include <iostream>
#include <string>

using namespace std;


class User{
    protected:
        int userID;
        string name;
    public:
        User(int id, string n);

        virtual void displayUser()=0;
        
        int getUserID();

};




#endif