// #include <iostream>
// using namespace std;
// int main (){
//     int n,m;
//     cout << "enter the number of raws ";
//     cin >>n;
//     cout << "enter the number of columns ";     
//     cin >>m;
//     for (int i=1; i<=n; i++){
//         for (int j=1; j<=m-i; j++){
//             cout <<"*" ;
//         }
//         int k = 1;
//         for( int k=1; k<=i; k++){
//             cout << "# " ;
//         }
//         cout << endl;
//     }
// }
#include <iostream>
using namespace std;
int main (){
    int n,m;
    cout << "enter the number of raws ";
    cin >>n;
    cout << "enter the number of columns ";     
    cin >>m;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n+1-i; j++){
            if((i+j)>=n+1)
                cout <<"*" ;
        }
        cout << endl;
    }
}
