#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll N = 100, P = 1e9 + 7, W = 12321;

int c, T, n, p, a[N];
ll pw[N], ans;
unordered_map <int, bool> vis;

void dfs(int dep) {
    ll has = 0;
    for(int i = 1; i <= n; i++) has = (has * W + a[i]) % P;
    if(vis.count(has) == 0) {
        vis[has] = 1;
        int s = 0;
        for(int i = 1; i <= n; i++) s += a[i];
        ans = (ans + pw[s]) % P;
    }
    else return;
    vector <int> b(n + 1);
    for(int i = 1; i <= n; i++) b[i] = a[i]; //copy
    for(int l = 1; l <= n; l++) {
        for(int r = l; r <= n; r++) {
            for(int k = l; k <= r; k++) { //color
                for(int i = l; i <= r; i++) a[i] = k;
                dfs(dep + 1);
                for(int i = l; i <= r; i++) a[i] = b[i];
            }
        }
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> T;
    while(T--) {
        cin >> n >> p;
        for(int i = 1; i <= n; i++) cin >> a[i];
        pw[0] = 1;
        for(int i = 1; i < 100; i++) pw[i] = pw[i - 1] * p % P;
        ans = 0;
        vis.clear();
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
