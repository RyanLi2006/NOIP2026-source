#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005, MOD = 1e9 + 7;
int n, p;
int a[N], b[N], ans;
int qpow(int a, int b){
    int r = 1;
    while (b){
        if (b & 1) r = (r * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }
    return r;
}
bool check(){
    for (int i = 1; i <= n; i++)
        if (b[i] == 0 && a[i] != 0)
            return 0;
    int l = 1, r = 1;
    while (r <= n){
        if (b[r] == 0 || r == n){
            for (int i = l; i <= r; i++){
                if (!((l <= b[i] && b[i] <= r) || b[i] == 0))
                    return 0;
            }
            l = r + 1;
        }
        r++;
    }
    return 1;
}
void dfs(int pos, int sum){
    if (pos == n + 1){
        if (!check()) return ;
        ans = (ans + qpow(p, sum)) % MOD;
        return ;
    }
    for (int i = 0; i <= n; i++){
        b[pos] = i;
        dfs(pos + 1, sum + i);
    }
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t;
    while (t--){
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        ans = 0;
        dfs(1, 0);
        cout << ans << '\n';
    }
    return 0;
}
