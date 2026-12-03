#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005, mod = 1e9 + 7, M = 16;
int T, n, a[N], m, posl[M], posr[M], ltop, rtop;
ll p, dp[M + 2][1 << M], pw[N], ans;
unordered_set<int>vis;
void gen(int hsh){
    for(int i = n;i >= 1;i--){
        a[i] = hsh % m;
        hsh /= m;
    }
}
void dfs(int hsh){
    if(vis.count(hsh))return;
    vis.insert(hsh);
    // for(int i = 1;i <= n;i++)cerr << a[i] << " ";
    // cerr << "\n";
    ll nw = 1;
    for(int i = 1;i <= n;i++)nw = nw * pw[a[i]] % mod;
    (ans += nw) %= mod;
    for(int i = 1;i <= n;i++){
        for(int l = i;l >= 1;l--){
            for(int r = i;r <= n;r++){
                gen(hsh);
                // for(int j = 1;j <= n;j++)cerr << a[j] << " ";
                // cerr << "\n";
                for(int j = l;j <= r;j++)a[j] = i;
                int nh = 0;
                for(int j = 1;j <= n;j++)nh = nh * m + a[j];
                dfs(nh);
            }
        }
    }
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin >> T >> T;
    while(T--){
        cin >> n >> p;
        int hsh = 0;ans = 0;vis.clear();
        m = n + 1;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
            hsh = hsh * m + a[i];
        }
        pw[0] = 1;
        for(int i = 1;i <= n;i++)pw[i] = pw[i - 1] * p % mod;
        dfs(hsh);
        cout << ans << "\n";
    }
    return 0;
}