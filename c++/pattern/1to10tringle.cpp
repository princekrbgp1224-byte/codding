// #include <iostream>
// using namespace std;
// int main (){
//     int n ,m;
//     cout << "enter the number of raws ";
//     cin >>n;    
//     cout << "enter the number of columns ";
//     cin >>m;  
//     int k=1;
//     for (int i=1; i<=n; i++){
//         for (int j=1; j<=i; j++){
        
//             cout <<k;
//             k++;
            
//         }
//         cout << endl;
//     }
// }
// output
// 1
// 23
// 456
// 78910
// 1112131415
#include <iostream>
using namespace std;
int main (){
    int n ,m;
    cout << "enter the number of raws ";
    cin >>n;    
    cout << "enter the number of columns ";
    cin >>m;  
    int k=1;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=m; j++){
        
            cout <<k;
            k++;
            
        }
        cout << endl;
    }
}
// output1234
// 5678
// 9101112
// 13141516