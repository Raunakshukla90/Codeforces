#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<long long> a(n), b(n);
 
        long long minA = LLONG_MAX;
        long long minB = LLONG_MAX;
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            minA = min(minA, a[i]);
        }
 
        for (int i = 0; i < n; i++) {
            cin >> b[i];
            minB = min(minB, b[i]);
        }
 
        long long ans = 0;
 
        for (int i = 0; i < n; i++) {
            ans += max(a[i] - minA, b[i] - minB);
        }
 
        cout << ans << '
';
    }
 
    return 0;
}