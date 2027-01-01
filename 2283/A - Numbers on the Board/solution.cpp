#include <iostream>
#include<algorithm>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int l, r;
        cin >> l >> r;
 
        if (l > 0 || r < 0) {
            cout << r - l << '
';
        }
        else {
            int m = min(r, -l);
            cout << max(0, (r - l + 1) - (2 * m + 1 + 1)) << '
';
        }
    }
 
    return 0;
}