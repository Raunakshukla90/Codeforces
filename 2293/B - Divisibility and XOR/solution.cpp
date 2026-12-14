#include <bits/stdc++.h>
using namespace std;
 
void solution() {
    long long n, k;
    cin >> n >> k;
 
    long long target = 1LL << n;
 
    if (k == 1) {
        cout << "YES
";
        cout << 1 << "
";
        cout << target << "
";
        return;
    }
 
    if (k == 2) {
        cout << "YES
";
        cout << 2 << "
";
        cout << 1 << " " << (target + 1) << "
";
        return;
    }
 
    int r = max(2LL, k - 1);
 
    if (r % 2 != n % 2) {
        r++;
    }
 
    if (r > n) {
        cout << "NO
";
        return;
    }
 
    vector<long long> ans;
 
    ans.push_back(1);
 
    for (int i = 0; i < r - 1; i++) {
        ans.push_back(3LL * (1LL << i));
    }
 
    long long x = target ^ (1LL << (r - 1));
 
    ans.push_back(x);
 
    cout << "YES
";
    cout << ans.size() << "
";
 
    for (auto v : ans) {
        cout << v << " ";
    }
 
    cout << "
";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        solution();
    }
 
    return 0;
}