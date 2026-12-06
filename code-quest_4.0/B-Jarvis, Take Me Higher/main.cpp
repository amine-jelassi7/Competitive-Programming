#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, k;
vector<ll> x, y;

int countVisible(ll H) {
    int cnt = 0;
    ll bn = 0, bd = 0; 
    for (int i = 0; i < n; i++) {
        ll num = y[i] - H, den = x[i];
        if (bd == 0 || num * bd >= bn * den) cnt++;
        if (bd == 0 || num * bd > bn * den) { bn = num; bd = den; }
    }
    return cnt;
}

int main() {
    scanf("%d %d", &n, &k);
    x.resize(n); y.resize(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &x[i], &y[i]);
    ll lo = 0, hi = 10000000000LL;
    while (lo < hi) {
        ll mid = (lo + hi) / 2;
        if (countVisible(mid) >= k) hi = mid;
        else lo = mid + 1;
    }
    printf("%lld\n", lo);
    return 0;
}