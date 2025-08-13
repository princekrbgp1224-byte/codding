#include <iostream>
using namespace std;
int main (){
    int n ,m;
    cout << "enter the number of raws ";
    cin >>n;    
    cout << "enter the number of columns ";
    cin >>m;  
    int k=1;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n-i; j++){
            cout << " ";
        }
        for (int k=1; k<=i; k++){
           
            cout << "*";
        }  
        
        cout << endl;
    }
    }
