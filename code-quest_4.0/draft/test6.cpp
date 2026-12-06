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
    
    int n=3;
    cin>> n;
    vector<pair<ll,string>> words;
    for(int i=0;i<n;i++)
    {
        string temp;
        cin>>temp;
        words.push_back({temp.length(),temp});
    }

    sort(words.begin(), words.end(), [](const pair<ll, string>& a, const pair<ll, string>& b) {
        if (a.first == b.first) {
            return a.first > b.first;
        }
        return a.first < b.first;
    });

    //const ll KBIR  = 18446744073709551615;

    bool res = true;
    for(int i=0;i<n-1;i++)
    {
        if( words[i+1].second.find(words[i].second) > INT64_MAX) 
        {
            res = false;
            break;
        } 

    }

    if (res)
    {
        cout <<"YES" <<endl;
        for(int i=0;i<n;i++)
        {
            cout << words[i].second <<endl;
        }
    }
    else cout <<"NO"<<endl;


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