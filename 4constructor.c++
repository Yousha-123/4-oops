#include<iostream>
using namespace std ;

class hero {

    public : 
    int health ;
    char level ;

    hero() {
        cout << "Constructor called " << endl ;
    }

} ;

int main(){

    // object created statically 
    hero ramesh ;

    //dynamically 
    hero *h = new hero() ;
    
}