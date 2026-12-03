#include <bits/stdc++.h>
using namespace std;
#define D(a) cout << #a << " : " << a << " "
#define nl cout << '\n'
const int N = 7,MOD = 1e9+7;
int c,t;
int n,p;
int a[N]; int ans;
int vis[200000];
int getnum(){
    int num = 0;
    for (int i=1;i<=n;i++){
        num = num * 7 + a[i];
    }
    return num;
}
int qpow(int x,int p){
    int tmp = x,res = 1;
    while (p){
        if (p & 1) res = 1ll * res * tmp % MOD;
        tmp = 1ll * tmp * tmp % MOD;
        p /= 2;
    }
    return res;
}
void dfs(int dep){
    if (vis[getnum()]) return;
    vis[getnum()] = 1;
    int s = 0; for (int i=1;i<=n;i++) s += a[i];
    ans = (ans + qpow(p,s)) % MOD;
    vector <int> lst(7);
    for (int i=1;i<=n;i++) lst[i] = a[i];
    for (int c=1;c<=n;c++){
        for (int l=1;l<=c;l++){
            for (int r=c;r<=n;r++){
                for (int i=l;i<=r;i++) a[i] = c;
                if (!vis[getnum()]) dfs(dep+1);
                for (int i=l;i<=r;i++) a[i] = lst[i];
            }
        }
    }
}
void solve(){
    memset(vis,0,sizeof vis);
    ans = 0;
    cin >> n >> p;
    for (int i=1;i<=n;i++) cin >> a[i];
    dfs(1);
    cout << ans << "\n"; 
}
signed main(){
    freopen("bird.in","r",stdin); freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    cin >> c >> t;
    while (t--) solve();
    return 0;
}
