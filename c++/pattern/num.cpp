// #include <iostream>
// using namespace std;
// int main (){
//     int n,m;
//     cout << "enter the number of raws ";
//     cin >>n;
//     cout << "enter the number of columns ";     
//     cin >>m;
//     for (int i=0; i<=n; i++){
//         for (int j=0; j<i; j++){
//             cout << "*";
//         }
//         cout << endl;
//     }

//odd number triangle
    #include <iostream>
    using namespace std;
    int main (){
        int n,m;
        cout << "enter the number of raws ";
        cin >>n;
        cout << "enter the number of columns ";     
        cin >>m;
        for (int i=1; i<=n; i++){
            
            for (int j=1; j<=2*i-1; j++){
                cout<<j;

            
            }
            cout << endl;
        }
    }
    
    