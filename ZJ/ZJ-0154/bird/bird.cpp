#include <bits/stdc++.h>
using namespace std;
bool flag[7000005];
const int mod = 1e9 + 7;
const int N = 10;
int v[N], a[N], n;
void change(int x) {
    int u = 0;
    while (x) {
        v[++ u] = x % 10;
        x /= 10;
    }
    reverse(v + 1, v + n + 1);
}
int vto() {
    int res = 0;
    for (int i = 1 ; i <= n ; i ++)
        res = res * 10 + v[i];
    return res;
}
int v2[N];
int ksm(int a, int b) {
    if (b == 0) return 1;
    if (b == 1) return a;
    int t = ksm(a, b / 2);
    t = t * 1ll * t % mod;
    if (b & 1) t = t * 1ll * a % mod;
    return t;
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    // n = 3;
    // v[1] = 1, v[2] = 2, v[3] = 3;
    // cout << vto() << '\n';
    // change(321);
    // for (int i = 1 ; i <= n ; i ++)
    //     cout << v[i] << ' ';
    // cout << '\n'; 
    int c, T; cin >> c >> T;
    while(T --) {
        int p;
        cin >> n >> p;
        for (int i = 1 ; i <= n ; i ++)
            cin >> a[i], v[i] = a[i];
        queue <int> q;
        while (!q.empty()) q.pop();
        q.push(vto());
        flag[vto()] = 1;
        int res = 0;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            change(u);
            int s = 0;
            for (int i = 1 ; i <= n ; i ++)
                s += v[i];
            // for (int i = 1 ; i <= n ; i ++)
            //     cout << v[i] << ' ';
            // cout << '\n';
            res = (res + ksm(p, s)) % mod;
            for (int i = 1 ; i <= n ; i ++)
                v2[i] = v[i];
            for (int l = 1 ; l <= n ; l ++)
                for (int r = l ; r <= n ; r ++) {
                    for (int x = l ; x <= r ; x ++) {
                        for (int i = 1 ; i <= n ; i ++)
                            v[i] = v2[i];
                        for (int i = l ; i <= r ; i ++)
                            v[i] = x;
                        if (!flag[vto()]) {
                            flag[vto()] = 1;
                            q.push(vto());
                        }
                    }
                }
        }
        cout << res << '\n';
        memset(flag, 0, sizeof(flag));
    }
    return 0;
}
/*
[1, 1, 0]、 [1, 1, 1]、 [1, 1, 2]、
[1, 1, 3]、[1, 2, 0]、[1, 2, 1]、[1, 2, 2]、[1, 2, 3]、[1, 3, 3]、[2, 1, 0]、[2, 1, 3]、[2, 2, 0]、[2, 2, 1]、
[2, 2, 2]、[2, 2, 3]、[2, 3, 3]、[3, 2, 2]、[3, 2, 3] 和 [3, 3, 3]

0 1
3 1
2 1 0

*/