#include<iostream>
using namespace std ;

class Hero {

    private :
    int health ;

    public :
    char level ;

    int gethealth() {
        return health ;
    }

    char getlevel(){
        return level ;
    }

    void sethealth(int h) {
        health = h ;
    }

    void setlevel(char ch){
        level = ch ;
    }

} ;

int main(){

    Hero ramesh ;
    cout << "Ramesh health is : " << ramesh.gethealth() << endl ; 
    //ramesh.health = 70 ;
    ramesh.sethealth(40) ;
    ramesh.level = 'A' ;

    cout << "health is : " << ramesh.gethealth() << endl ;
    cout << "level is : " << ramesh.level << endl ;

    cout << "size is : " << sizeof(ramesh) << endl ;
}