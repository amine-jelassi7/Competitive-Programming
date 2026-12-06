#include <bits/stdc++.h>
using namespace std;

// --- Short Type Names & Macros ---
using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

// --- Optional Debugger (Prints only locally, ignored on CF) ---
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" = " << x << endl;
#else
#define debug(x)
#endif

// --- Solution for ONE Test Case ---
void solve() {
    int n, q;
    cin >> n >> q;
    vll pre(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        ll x;
        cin >> x;
        pre[i] = pre[i - 1] + x;
    }
    vll best(n + 1, -1); 
    ll total = 0;
    while (q--) {
        int k;
        cin >> k;
        if (best[k] < 0) {
            ll mx = 0;
            for (int j = 0; j < n; j += k) {
                int r = min(n, j + k);
                mx = max(mx, pre[r] - pre[j]);
            }
            best[k] = mx;
        }
        total += best[k];
    }
    cout << total << "\n";
}

int main() {
    // --- Fast I/O Setup ---
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // Comment out the next line if the problem has ONLY 1 test case (no t given at start)
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}