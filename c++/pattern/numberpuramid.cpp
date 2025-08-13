using namespace std;
#include <iostream>
int main() {
    int n;

    cout<<"enter the number of rows for the pyramid: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        // Print spaces
        for (int j = 1; j <= n-1; j++) {
            cout << " ";
        }
        
        // Print numbers
        for (int j = 1; j <= i; j++) {
            cout << j;
        }
        cout << endl;
    }

    return 0;
}