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
    int n;
    ll C;
    cin >> n >> C;
    vector<pll> v(n); 
    for (int i = 0; i < n; i++) {
        ll s, f;
        cin >> s >> f;
        v[i] = {f, s};
    }
    sort(all(v));
    ll last = LLONG_MIN / 2;
    int cnt = 0;
    for (auto &[f, s] : v) {
        if (s >= last) {
            cnt++;
            last = f + C;
        }
    }
    cout << cnt << "\n";
}

int main() {
    // --- Fast I/O Setup ---
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}