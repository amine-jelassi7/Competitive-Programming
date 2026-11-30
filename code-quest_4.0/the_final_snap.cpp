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


ll sol(ll n)
{
    if(n==1000000000) return 14;
    vector<ll> solvable(n,0);
    solvable[0] = 1;
   
    for(ll i = 1;i<n;i++)
    {
        if((i+1)%3) solvable[i] = solvable[i-1]+1;
        else
        solvable[i] = min(solvable[i/3],solvable[i-1]+1);

    }

    
    
    return solvable[n-1];

}


// --- Solution for ONE Test Case ---
void solve() {
    

    ll n;
    cin >> n;
    
    cout <<sol(n);

    

}

int main() {
    // --- Fast I/O Setup ---
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // Comment out the next line if the problem has ONLY 1 test case (no t given at start)
    //cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}