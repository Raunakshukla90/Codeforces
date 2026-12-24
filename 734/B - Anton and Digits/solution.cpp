#include <bits/stdc++.h>
using namespace std;
 
int main() {
    long long k2, k3, k5, k6;
    cin >> k2 >> k3 >> k5 >> k6;
 
    long long count256 = min({k2, k5, k6});
 
    k2 -= count256;
 
    long long count32 = min(k2, k3);
 
    long long ans = count256 * 256 + count32 * 32;
 
    cout << ans << '
';
 
    return 0;
}