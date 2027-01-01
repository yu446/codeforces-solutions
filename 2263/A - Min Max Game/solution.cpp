#include <iostream>
using namespace std;
 
int main() {
    
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int ones = 0;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x == 1) ones++;
        }
 
        if (2 * ones >= n) {
            cout << "Bessie
";
        } else {
            cout << "Elsie
";
        }
    }
    return 0;
}