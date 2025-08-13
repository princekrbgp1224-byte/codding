#include <iostream>
using namespace std;
int main ()
{
    int x=4;,y=0;
    while (x>=0)
    {
        y++;
        x--;
        if (x==y)
        continue;5
        cout << "x: " << x << ", y: " << y << endl;
    }
}