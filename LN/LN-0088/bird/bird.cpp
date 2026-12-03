#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005,MOD = 1e9+7;
int gm,t,n,p,a[N],f[105][105];
int qpow(int x){
    int ans = 1;
    for(int i = 1;i<=x;i++) ans = (ans*p)%MOD;
    return ans;
}
void solve(){
    cin>>n>>p;
    for(int i = 1;i<=n;i++){
        cin>>a[i];
    }
    int ans = 0;
    for(int i = 1;i<=n+1;i++){
        ans = (ans+f[n+1][i]*qpow(n+i-1))%MOD;
    }
    cout<<ans<<'\n';
}
signed main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>gm>>t;
    for(int i = 1;i<=20;i++) f[i][1] = 1;
    for(int i = 2;i<=20;i++){
        for(int j = 1;j<=i;j++){
            f[i][j] = f[i-1][j-1]+f[i-1][j];
            cout<<f[i][j]<<' ';
        }
        cout<<'\n';
    }
    while(t--) solve();
    return 0;
}
/*
g++ bird.cpp -o bird -std=c++14 -O2
*/