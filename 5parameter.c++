#include<iostream>
using namespace std ;

class hero {

    public : 
    int health ;
    char *name ;
    char level ;

    hero() {
        cout << "simple constructor" << endl ;
        name = new char[100] ;
    }

    // paramaterised constructor
    hero(int health) {
        cout << "this -> " << this << endl ;
        this -> health = health ;
    }

    // copy constructor
    hero(hero& temp) {
        cout << "Copy constructor called " << endl ;
        this -> level = temp.level ;
        this -> health = temp.health ;
    }
    hero(int health , char level) {
        cout << "this -> " << this << endl ;
        this -> level = level ;
        this -> health = health ;
    }

    void print(){
        cout << " health is " << this->health << endl ;
        cout << " level is " << this -> level << endl ;
    }

    // void setname(char name[]){
    //     strcpy(this-> name , name ) ;
    // }
} ;

int main() {

    // hero hero1 ;
    // hero1.sethealth(12) ;
    // hero1.setlevel('D') ;
    // char name[7] = "Babbar" ;

    hero suresh(70 , 'C') ;
    suresh.print() ;

    hero R(suresh) ;
    R.print() ;

    hero ramesh(10) ;
    cout << "Address of ramesh " << &ramesh << endl ;

    ramesh.print() ;
    //dynamically
    hero *h = new hero(11) ;
    h->print() ;

    hero temp(22,'b') ;
    temp.print() ;

}