#include<iostream>
using namespace std;
int main ()
{
    cout<< "enter three intergers:";
    int a ,b,c;
    cin>>a>>b>>c;
    if (a>b){
        if (a>c){
            cout<<a<<" is the gratest of three intergers";
    
        }
        else {
            cout<<c<<" is the gratest of three intergers";

        }

    }
    else b>c {
        cout<<b<<"is the gratestof three intergers";
        }
        else {
            cout<<c<< "is the gratest of three intergers";
        }
    }
}