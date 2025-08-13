#include <iostream>
using namespace std;
int main ()
{
    int a,b;
    cout << "enter a base :";         
    cin >> a;
    cout << "enter a exp :";
    cin >> b;
    float power = 1;
    for ( int i=1 ; i<=b; i++)
    {
        power = power * a;
    }

        if ( b<0)
        float power;
        
        {
            power = 1/(power*a);
        }
if ( b==0)
        
        cout<<"not possible"<<endl;
        else
    cout << "power of " << a << " raised to " << b << " is " << power << endl;     
}