#include "../include/User.h"

User::User(int id, string n){
    userID=id;
    name=n;
}

int User::getUserID(){
    return userID;


}