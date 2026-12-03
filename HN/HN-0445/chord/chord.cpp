#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define st first
#define nd second
using namespace std;
const int INF = 1e18;
int a, b, ans;
vector<pii> zs;
void dfs(int u, int t) {
    if (u == zs.size()) {
        int ta = a, tb = b;
        a = (a / t + (a % t != 0));
        b = (b / t + (b % t != 0));
        ans = min(ans, a * b * t);
        //cerr << t << ' ' << a * b * t << ' ' << ans << '\n';
        a = ta, b = tb;
        return;
    }
    for (int i = 0; i <= zs[u].nd; i ++) {
        dfs(u + 1, t);
        t *= zs[u].st;
    }
}
int solve(int a, int b) {
    if (a < b)
        swap(a, b);
    if (b == 1 || a == b)
        return a;
    if (a - b == 1)
        return a * b;
    int t = a - b;
    for (int i = 2; i * i <= t; i ++) {
        if (t % i == 0) {
            int num = 0;
            while (t % i == 0)
                num ++, t /= i;
            zs.push_back({i, num});
        }
    }
    if (t != 1)
        zs.push_back({t, 1});
    dfs(0, 1);
    return ans;
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T --) {
        zs.clear(), ans = INF;
        cin >> a >> b;
        cout << solve(a, b) << '\n';
        //cerr << '\n';
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
