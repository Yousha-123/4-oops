#include<iostream>
#include "hero.cpp"
using namespace std ;

class hero {
    private :
    //public :
    int health ;
    //private :
    public :
    char *name ;
    char level ;

    hero(){
        cout << "simple constructor called " << endl ;
    }

    //paramaterised constructor
    hero(int health){
        this -> health = health ;
    }
    hero(int health , char level){
        this -> level = level ;
        this -> health = health ;
    }

    //copy constructor
    // hero(hero& temp) {
    //     cout << " Copy constructor " << endl ;
    //     this -> health = temp.health ;
    //     this -> level = temp.level ;
    // }

    void print(){
        cout << endl ;
        cout << "Name" << this -> name << "  " ;
        cout << " health " << this-> health << endl ;       
        cout << " level " << this-> level << endl ;
        cout <<endl << endl ;

    }

    int gethealth(){
        return  health ;
    }

    char getlevel(){
        return level ;
    }

    void sethealth(int h ){
        health = h ;
    }

    void setlevel(char ch) {
        level = ch ;
    }

    void setname(char name[]) {
        strcpy(this -> name , name) ;
    }

};

int main(){

    hero hero1 ;
    hero1.sethealth(12) ;
    hero1.sethealth('D') ;
    char name[7] = " Babbar" ;
    hero1.setname(name) ;

    hero1.print() ;

    // hero s(70,'C') ;
    // s.print() ;

    // hero r(s) ;
    // r.print() ;

    // hero ramesh(20) ;
    // //cout << " Address " << &ramesh << endl ;
    // ramesh.gethealth() ;

    // // dynamically
    // hero *h = new hero(11) ;
    // h->print() ;

    // hero temp(22, 'B') ;
    // temp.print() ;

    // //static allocation
    // hero a ;
    // a.sethealth(20) ;
    // a.setlevel('C') ;
    // cout << " level is " << a.level << endl ;
    // cout << " health is " << a.gethealth() << endl ;

    // //dynamically
    // hero *b = new hero ;

    // b->setlevel('A') ;
    // b->sethealth(70) ;

    // cout << " level is " << (*b).level << endl ;
    // cout << " health is " << (*b).gethealth() << endl ;

    // cout << " level is " << b->level << endl ;
    // cout << " health is " << b->gethealth() << endl ;

    // hero ramesh ;
    // cout << " Ramesh health is " << ramesh.gethealth() << endl ;
    // ramesh.sethealth(70) ;
    // ramesh.level = 'A' ;

    // cout << ramesh.gethealth() << endl ;
    // cout << ramesh.level << endl ;

    // cout << "size " << sizeof(ramesh) << endl ;

}