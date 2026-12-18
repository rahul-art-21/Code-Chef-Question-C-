#include <iostream>
using namespace std;

int main() {

    int T;
    cin >> T;

    while (T--) {
    

        int n,x,z;
        cin >> n >> x;

        z = n * x; 

        if(z >= 10000 && z <= 99999){
            cout << "YES" << endl;

        }

        else{
            cout << "NO" << endl;
        }

    }


}