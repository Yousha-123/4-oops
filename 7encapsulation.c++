#include<iostream>
using namespace std ;

class student {
    private : 
    string name ;
    int age ;
    int height ;

    public :
    int getage() {
        return this -> age ;
    }
} ;

int main(){

    student first ;

    cout << "sab kuch sahi chl raha hai " << endl ;

    return 0 ;
}