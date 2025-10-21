#include<iostream>
using namespace std ;

class hero {
    public :
    char *name ;
    char level ;
    static int timeToComplete ;

    ~hero() {
        cout << "Destructor bhai called " << endl  ;
    }

    static int random() {
        return timeToComplete ;
    }
} ;

int hero::timeToComplete = 5 ;

int main() {

    cout << hero::timeToComplete << endl ;
    cout << hero::random() << endl ;

    hero a ;

    cout << a.timeToComplete << endl ;

    // hero b ;
    // b.timeToComplete = 10 ;
    // cout << a.timeToComplete << endl ;
    // cout << b.timeToComplete << endl ;

    //static 
    //hero a ;

    //dynamic 
    hero *b = new hero() ;
    delete b ;

    return 0 ;
}