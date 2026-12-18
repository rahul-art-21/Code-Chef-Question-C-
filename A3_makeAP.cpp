#include <iostream>
using namespace std;

int main() {
    float T, A, B, C;

    cin >> T;
    while (T--){

    cin >> A >> C ;

    if ( A <= C  ){

        int Y ;
        float X , Z;

        Y = (C-A) / 2 ;
        X = (C-A) / 2 ;  

        Z = X - Y ;

        if(Z>0 && Z<1){
            cout << -1  << endl ;
        }
        
        else if(Z == 0){
            cout << A + X << endl ;
        }

        else {
            cout << "Error" ; 
        }
        
        
    }

    else{
        cout << "Error" << endl;
    }

    }
    
    
    
}