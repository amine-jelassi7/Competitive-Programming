#include <bits/stdc++.h>
using namespace std;


void solve()
{
    int n, q;
        cin >> n >> q;
        vector<long long> a(n + 2), c(n + 2, 0);
        for (int i = 1; i <= n; i++) cin >> a[i];
        while (q--) {
            int p;
            cin >> p;
            c[p]++;
        }
        long long cnt = 0, sp = 0;
        for (int i = 1; i <= n; i++) {
            cnt += c[i];
            sp += c[i] * i;
            a[i] += cnt * (i + 1) - sp;
            cout << a[i] << (i == n ? '\n' : ' ');
        }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
        
    }
    return 0;
}