// This program prints a star pyramid pattern based on user input for the number of rows and columns.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;
    

    // for (int i = 1; i <= n; i++) {
    //     for (int j = 1; j <= m-i; j++) {
    //         cout << " " ;
    //     }
    //     int k = 1;
    //     for (int k = 1; k <= 2*i-1; k++) {
            
    //         cout << "*";
        
    //     }
    //     cout << endl;
    // }

    // return 0;
// }
int nst=1;
int nsp=n-1;
for (int i=1; i<=n; i++){
    for (int j=1; j<=nsp; j++){
        cout << " ";
        nsp--;
    }
    for (int j=1; j<=nst; j++){
        cout << "*";
    }
    cout << endl;
    
    nst+=2;
}
}