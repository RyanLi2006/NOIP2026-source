#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, q, a, b;
int solve(int a, int b) {
    if(a == b) return a;
    if(a > b) swap(a, b);
    int d = b-a;
    int aa = (a-1)/d+1, bb = (b-1)/d+1;
    int ans = aa*bb*d;
    int lst = 0;
    vector<int> v;
    int tmp = d;
    for(int i = 1; i*i <= tmp; i++) {
        if(d%i==0) v.push_back(i);
    }
    for(int x : v) {
        if(x<=d/a) lst = max(lst, x);
        if(d/x<=d/a) lst = max(lst, d/x);
    }
    if(lst == 0) return ans;
    int ans2 = d/lst*(lst+1);
    return min(ans, ans2);
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> q;
    while(q--) {
        cin >> a >> b;
        cout << solve(a, b) << "\n";
    }
    return 0;
}