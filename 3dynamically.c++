#include<iostream>
using namespace std ;

class hero {

    public : 
    int health ;
    char level ;

} ;

int main(){

    //static allocation 
    hero a ;
    a.health = 10 ;
    cout << "health is : " << a.health << endl ;

    // dynamically 
    hero *b = new hero ;
    b->level = 'd' ;
    b->health = 50 ;     
    cout << "health is : " << (*b).health << endl ;
    cout << "level is : " << (*b).level << endl ;

    cout << "health is : " << b->health << endl ;
    cout << "level is : " << b->level << endl ;

}