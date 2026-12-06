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



bool verif(ll n)
{if(n == n*n) return true;

  n = n*n;
  ll gauche  = 

 
}

// --- Solution for ONE Test Case ---
void solve() {
    ll L,R;
    cin>>L;
    cin>>R;
    int number = 0;
    for(ll i = L;i<R;i++)
    {
        if(verif(i))
        number++;
    }
    cout<<number<<endl;
    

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