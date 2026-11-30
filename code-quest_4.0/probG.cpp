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


int maxim(ll n)
{
    int maxi = INT_MIN;
    while(n){
        maxi = max(maxi,(int)n%10);
        n = n/10;



    }
    return maxi;
}




// --- Solution for ONE Test Case ---
void solve() {
    ll n;
    cin>>n;
    ll turn = 0;
    if(n ==0) cout<<"THANOS";
    while(n>=10)
    {
        n = n - maxim(n);
        turn++;

    }
    if(turn%2 == 0)

    {
        cout<<"IRON MAN";


    }    
    else
    cout<<"THANOS";

}

int main() {
    // --- Fast I/O Setup ---
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // Comment out the next line if the problem has ONLY 1 test case (no t given at start)
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}