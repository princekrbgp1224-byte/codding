#include<iostream>
using namespace std;
int main ()
{
    int n, fact=1;
    cout << "enter a number :";
    cin >> n;
    for ( int i=1 ; i<=n ; i++)
    {  
        fact = fact * i;
    }
    if ( n==0)
    {
        cout << "factorial of 0 is 1" << endl;
    }
    else
    {
        cout << "factorial of " << n << " is " << fact << endl;
    }
    
}