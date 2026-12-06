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

const int MAXV = 1000000;
int pre[MAXV + 1];

void precompute() {
    ll pw[14];
    pw[0] = 1;
    for (int i = 1; i < 14; i++) pw[i] = pw[i - 1] * 10;
    pre[0] = 0;
    for (ll x = 1; x <= MAXV; x++) {
        ll s = x * x;
        bool ok = false;
        for (int k = 1; k <= 13 && !ok; k++) {
            ll a = s / pw[k], b = s % pw[k];
            if (b > 0 && a + b == x) ok = true;
        }
        pre[x] = pre[x - 1] + (ok ? 1 : 0);
    }
}

// --- Solution for ONE Test Case ---
void solve() {
    int L, R;
    cin >> L >> R;
    cout << pre[R] - pre[L - 1] << "\n";
}

int main() {
    // --- Fast I/O Setup ---
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    precompute();

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}