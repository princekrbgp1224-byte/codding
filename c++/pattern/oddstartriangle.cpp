using namespace std;
#include <iostream>
int main() {
    int n, m;
    cout << "Enter the number of rows: ";
    cin >> n;
    cout << "Enter the number of columns: ";
    cin >> m;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= 2*i-1; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}