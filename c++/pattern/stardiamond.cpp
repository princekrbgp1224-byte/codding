#include <iostream>
using namespace std;
int main (){
    int n; 
    cout << "enter the number of raws and columns;";
    cin>>n;
    int nst =1, nsp = n-1;
    for (int i=1;i<=2*n-1;i++){
        for (int j=1;j<=nsp;j++){
            cout<<" ";
            if(i<=n-1)

            
                nsp--;
                else
                    nsp++;
                
        }
        for (int j=1;j<=nst;j++){
            cout<<"*";
        }
        if(i<=n-1) 

        
            nst+=2;
            else
                nst-=2;
        cout<<endl;
    }
    return 0;
}