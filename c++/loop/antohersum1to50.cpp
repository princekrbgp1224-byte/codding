#include <iostream>
using namespace std;
int main ()
{
    int n, sum =0;
    cout << "enter a number:";
    cin >>n;
    if (n%2==0) 
    
    sum= -n/2;
     else
    
        sum= -n/2+n;
    
    
    cout << "sum of 1to 50 odd or even number is:" << sum << endl;
}