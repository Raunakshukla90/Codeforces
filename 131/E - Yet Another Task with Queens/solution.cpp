#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, m;
    cin >> n >> m;
 
    vector<pair<int,int>> q(m);
 
    for (int i = 0; i < m; i++) {
        cin >> q[i].first >> q[i].second;
    }
 
    vector<int> cnt(m, 0);
 
    vector<int> id(m);
    iota(id.begin(), id.end(), 0);
 
    // Process one line family at a time.
    auto process = [&](auto key, auto pos) {
        sort(id.begin(), id.end(), [&](int a, int b) {
            if (key(a) != key(b))
                return key(a) < key(b);
 
            return pos(a) < pos(b);
        });
 
        for (int i = 1; i < m; i++) {
            int a = id[i - 1];
            int b = id[i];
 
            if (key(a) == key(b)) {
                cnt[a]++;
                cnt[b]++;
            }
        }
    };
 
    // Same row
    process(
        [&](int i) { return q[i].first; },
        [&](int i) { return q[i].second; }
    );
 
    // Same column
    process(
        [&](int i) { return q[i].second; },
        [&](int i) { return q[i].first; }
    );
 
    // Main diagonal (r - c)
    process(
        [&](int i) { return q[i].first - q[i].second; },
        [&](int i) { return q[i].first; }
    );
 
    // Other diagonal (r + c)
    process(
        [&](int i) { return q[i].first + q[i].second; },
        [&](int i) { return q[i].first; }
    );
 
    int ans[9] = {};
 
    for (int x : cnt) {
        ans[x]++;
    }
 
    for (int i = 0; i <= 8; i++) {
        cout << ans[i] << " ";
    }
 
    cout << '
';
 
    return 0;
}