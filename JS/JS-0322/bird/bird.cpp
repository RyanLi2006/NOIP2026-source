#include<bits/stdc++.h>
using namespace std;
const int N = 5e3+5;
const int mod = 1e9+7;
typedef long long ll;
ll f[N][N],a[N],n,p,s[N],pw[N];
int C,T;
/*ll qpow(ll x,int y){
    ll res = 1;
    while(y){
        if(y&1) res = x*res%mod;
        x = x*x%mod;
        y >>= 1;
    }
    return res;
}*/
void solve(){
    cin >> n >> p;
    for(int i = 1;i <= n;i++) cin >> a[i];
    /*for(int i = 1;i <= n;i++){
        for(int j = 1;j <= n;j++) f[i][j] = 1;
    }*/
    pw[0] = 1;s[0] = 1;
    for(int i = 1;i <= n*n;i++) pw[i] = pw[i-1]*p%mod,s[i] = s[i-1]+pw[i],s[i] %= mod;
    for(int i = 1;i <= n;i++){
        f[i][i] = pw[a[i]];
        if(a[i] != i) f[i][i] += pw[i];
        f[i][i] %= mod;
    }
    for(int l = 2;l <= n;l++){
        for(int i = 1;i <= n-l+1;i++){
            int j = i+l-1;
            for(int k = i;k < j;k++){
                f[i][j] += f[i][k]*f[k+1][j];
                f[i][j] %= mod;
                //cout << i <<  " " << j << " " << f[i][j] << "\n";
            }
            for(int k = i;k <= j;k++) f[i][j] = (f[i][j]+pw[k*(j-i+1)])%mod;
        }
    }
    cout << f[1][n] << "\n";
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> C >> T;
    while(T--) solve();
    return 0;
}
