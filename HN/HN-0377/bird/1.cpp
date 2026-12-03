#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using i128 = __int128;

const int N = 5e3 + 5, M = 1.5e5 + 5, K = 2.5e7 + 5, mod = 1e9 + 7;

int c, t, n, p, a[N], b[N], bt[N], pt[K], ans;
i128 limit_mask;
map<i128, int> vis;

i128 calc(){
    i128 s = 0;
    for(int i = 1; i <= n; i++) s = s * (n + 1) + b[i];
    return s;
}

void calc2(i128 s){
    for(int i = n; i >= 1; i--) b[i] = s % (n + 1), s /= (n + 1);
}

void bfs1(){
    vis.clear();
    queue<i128> qp;
    i128 s = 0;
    for(int i = 1; i <= n; i++) s = s * (n + 1) + a[i];
    qp.push(s), vis[s] = 1;
    while(qp.size()){
        i128 u = qp.front();
        qp.pop();
        calc2(u);
        for(int x = 1; x <= n; x++){
            for(int l = 1; l <= x; l++){
                for(int r = x; r <= n; r++){
                    for(int j = l; j <= r; j++) bt[j] = b[j], b[j] = x;
                    i128 v = calc();
                    if(!vis.count(v)) vis[v] = 1, qp.push(v);
                    for(int j = l; j <= r; j++) b[j] = bt[j];
                }
            }
        }
    }
}

void solve(){
    cin >> n >> p, pt[0] = 1, ans = 0;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n * n; i++) pt[i] = 1ll * pt[i - 1] * p % mod;
    if(n <= 16){
        limit_mask = 1;
        for(int i = 1; i <= n; i++) limit_mask *= (n + 1);
        bfs1();
        for(pair<i128, int> po : vis){
            i128 i = po.first;
            calc2(i);
            int sum = 0;
            for(int j = 1; j <= n; j++) sum += b[j];
            (ans += pt[sum]) %= mod;
        }
    }
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t--) solve();
    return 0;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
2 2
1 2
*/