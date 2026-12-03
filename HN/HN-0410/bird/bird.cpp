#include<bits/stdc++.h>
using namespace std;
const int N = 10 + 10, mod = 1e9 + 6;
int c, T, n, p, a[N], tmp[N],vis[N],ans;
int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res *= a, res %= mod;
        b >= 1, a *= a, a %= mod;
    }
    return res;
}
void dfs(int step) {
    cout<< 1 << '\n';
    if (step == n + 1) {
        for (int i = 1; i <= n; i ++) {
            if (tmp[i] == 0 && a[i] != 0) return ;
            for (int j = 1; j <= n; j ++) {
                if (i == j) continue;
                if (j < i && tmp[j] > i) continue;
                if (j > i && tmp[j] < i) continue;
            }
        }
        int sss = 0;
        for (int i = 1; i <= n; i ++) {
            sss += tmp[i];
            cout << tmp[i] << ' ';
        }
        cout << '\n';
        ans += qpow(p, sss);
        return ;
    }
    for (int i = 0; i <= n; i ++) {
        tmp[step + 1] = i;
        dfs(step + 1);
    }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> c >> T;
    while (T --) {
        cin >> n >> p;
         ans = 0;
        for (int i = 1; i <= n; i ++) {
            cin >> a[i];
        }
        cout << 1 << '\n';
    }
    return 0;
}

/*
lougu:OIerLCY
*/