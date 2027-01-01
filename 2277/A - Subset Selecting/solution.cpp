#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
 
        vector<int> freq(n + 1);
        for (int i = 0, x; i < n; i++) {
            cin >> x;
            if (x <= n) freq[x]++;
        }
 
        int spare = 0, ans = 0;
        for (int x = 0; x <= n && freq[x] > 0; x++) {
            spare += freq[x];
            if (spare < k) break;
            spare -= k;
            ans = x + 1;
        }
 
        cout << ans << '
';
    }
}