
#include <iostream>
using namespace std;
int main() {
    int n;

    cout << "Enter the number of rows for the pyramid: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for(int j = i; j>=i; j--) {
            cout << j;
        }
        cout << endl;
    }

    
}