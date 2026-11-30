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



bool is_integer( float d)
{
    return (d==(ll)d);
}



// --- Solution for ONE Test Case ---
void solve() {
    ll n;
    cin>>n;

    ll n3 = n*n*n;
    ll b = 0;


    float a = pow(n3+pow(b,2) , 0.5);
    
    while(!is_integer(a))
    {
        b++;
        a = sqrt(n3+pow(b,2));

    }
    cout<<(ll)a<<" "<<b<<endl;
    
 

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