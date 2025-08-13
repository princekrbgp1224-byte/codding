#include <iostream>
using namespace std;
int main (){
    int n ,m;
    cout << "enter the number of raws ";
    cin >>n;    
    cout << "enter the number of columns ";
    cin >>m;  
    for (int i=1; i<=n; i++){
        for (int j=1; j<=m; j++){
            if (i==j|| i+j==n+1){
                cout << "*";
            }
            else{
                cout << " ";
            }
        }
        cout << endl;
    }
}