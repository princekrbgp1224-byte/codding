#include <iostream> 
using namespace std;
int main ()
{
    int n,count=0;
    cout << "enter a number ";
    cin >> n;

    int a =n;
    while (n>0)
    {
        n/=10;
        count++;
    }
    
if (a==0)
    cout << 1 << endl;
else cout <<" count of number is"  << endl;
    
    
    
    
    return 0;
}