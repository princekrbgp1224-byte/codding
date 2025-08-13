#include <iostream> 
using namespace std;
int main ()
{
    int i, sum=0,n;
    cout << "enter a number " << endl;
    cin >> n;
    for (int i=1; i<=n; i++)
{
     if (i%2!=0)
    sum+= i;
    else
    sum-=i;
}
    cout << "sum of numbers  is " << sum << endl;


}
