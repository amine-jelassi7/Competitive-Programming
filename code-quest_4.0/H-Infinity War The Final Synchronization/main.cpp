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
    cin >> n;
    ll M = 0;            
    ll m = LLONG_MAX;    
    int par = -1;        
    bool ok = true;
    for (int i = 1; i <= n; i++) {
        ll x;
        cin >> x;
        if (i % 2 == 1) {
            M = max(M, x);
        } else {
            m = min(m, x);
            if (par == -1) par = x % 2;
            else if (par != x % 2) ok = false;
        }
    }
    if (m < M) ok = false;
    cout << (ok ? "YES" : "NO") << "\n";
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