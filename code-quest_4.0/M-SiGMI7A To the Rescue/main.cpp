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

const ll MOD = 1000000007LL;

ll power(ll b, ll e) {
    ll r = 1;
    b %= MOD;
    while (e > 0) {
        if (e & 1) r = r * b % MOD;
        b = b * b % MOD;
        e >>= 1;
    }
    return r;
}

// --- Solution for ONE Test Case ---
void solve() {
    string s, ch;
    cin >> s >> ch;
    int n = sz(s), m = sz(ch);

    vll fact(n + 1), inv(n + 1);
    fact[0] = 1;
    for (int i = 1; i <= n; i++) fact[i] = fact[i - 1] * i % MOD;
    inv[n] = power(fact[n], MOD - 2);
    for (int i = n; i > 0; i--) inv[i - 1] = inv[i] * i % MOD;
    auto C = [&](int a, int b) -> ll {
        if (b < 0 || b > a) return 0;
        return fact[a] * inv[b] % MOD * inv[a - b] % MOD;
    };

    int cs[26] = {0}, cc[26] = {0};
    for (char x : s) cs[x - 'a']++;
    for (char x : ch) cc[x - 'a']++;
    ll total = 1;
    for (int x = 0; x < 26; x++) total = total * C(cs[x], cc[x]) % MOD;

    
    vll dp(m + 1, 0);
    dp[0] = 1;
    for (char x : s) {
        for (int j = m; j >= 1; j--) {
            if (ch[j - 1] == x) {
                dp[j] += dp[j - 1];
                if (dp[j] >= MOD) dp[j] -= MOD;
            }
        }
    }

    ll ans = ((total - dp[m]) % MOD + MOD) % MOD;
    cout << ans << "\n";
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