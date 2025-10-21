#include<iostream>
//#include "hero.cpp"

using namespace std ;

class Hero {

    // properties
    public:  // jo bhi iske neeche aayega sabko le  lega
    int health ;
    //private : // yadi kisi ko private mark dete hai to phir usko class mai print kara  sakte hai
    // public:
    char level ;

    void print(){
        cout << level << endl ;
    }
} ;

int main(){

    //creation of object 
    Hero ramesh ; // object create karte waqt one byte le leti hai

    cout << "health is : " << ramesh.health << endl ;
    cout << "Level is : " << ramesh.level << endl ;

    //cout << "size : " << sizeof(ramesh) << endl ;

    return 0 ;
}