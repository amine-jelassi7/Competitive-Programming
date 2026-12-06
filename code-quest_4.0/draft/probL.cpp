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


ll search_s(ll temp,vector<pair<ll,ll>> list )
{
    ll index = 0;
    for(pair<ll,ll> a :list)
    {
        if(a.first >= temp) return index;
        else index++;
    }
    return -1;
}



// --- Solution for ONE Test Case ---
void solve() {
    ll n ;
    ll c;

    cin>> n;
    cin>>c;

    vector<pair<ll,ll>> rift;
    for(ll i=0; i<n ;i++)
    {
        ll s;
        ll f;

        cin>>s;
        cin>>f;

        rift.push_back({s,f});
    }


    ll current_s = rift[0].first;
    ll current_f = rift[0].second;
    ll max_s = rift[n-1].first;
    ll closed = 0;
    ll next=0;

    while(current_s<=max_s)
    {
        ll temp = current_f +c;
        closed++;
        next = search_s(temp,rift);
        if(next==-1) break;
        else
        {
            current_s = rift[next].first;
            current_f = rift[next].second;
        }
    }
    if (closed ==0) closed ++;
    cout <<closed<<endl;

    
    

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