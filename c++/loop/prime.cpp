#include<iostream>
using namespace std;
int main ()
{
    int i,n;
    cout<< "enter a number ";

    cin>> n;
    for ( i=2; i<n ; i++)
{
    if (n%i==0)
    {
        
        break;
    }
    
}
if(i==n){
    cout<< "prime number";

}else{
    cout<<"compoooooo";
}




}