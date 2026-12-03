#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e4 + 10;
int op, T, n, q;
int solve(int b, int y, int r, vector<int> a, vector<int> x, vector<int> l){
    auto tt = lower_bound(x.begin(), x.end(), y);
    int start = tt - x.begin();
    int t = start - y, id = x[start], w = start, p = 1;
    while (t <= r){
        while (b >= a[l[id]]) b += a[l[id]], t += abs(x[(p == 1 ? ++w : --w)] - id), id = x[w];
        while (b < a[l[id]]) p = (p == 1 ? 0 : 1), t += abs(x[(p == 1 ? ++w : --w)] - id), id = x[w];
    }
    return b;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> op >> T;
    while (T--){
        cin >> n >> q;
        vector<int> a(n + 10);
        vector<int> x(n + 10);
        vector<int> l(n + 10);
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1, t; i <= n; i++) cin >> x[i], l[x[i]] = i;
        while (q--){
            int b, y, r;
            cin >> b >> y >> r;
            cout << solve(b, y, r, a, x, l) << "\n";
        }
    }
    return 0;
}