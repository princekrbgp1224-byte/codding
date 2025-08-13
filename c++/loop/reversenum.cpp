#include <iostream>
using namespace std;
int main ()
{
    
        int n, rev=0, lastdigit=0;
        cout << "enter a number ";
        cin >> n;
        
    while (n>0)
    { 
        rev=rev*10;

        lastdigit=n%10;
    
        rev=rev+lastdigit;
    
        n=n/10;
    }
    cout << "reverse of number is " << rev << endl;
}