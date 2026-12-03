#include<bits/stdc++.h>
#define EQ ==
using namespace std;
typedef long long ll;
const int N=7;
const int mod=1e9+7;
int n,p,a[N];
ll ans=0;
inline int MOD(int x){
    return x>=mod ? x-mod : x;
}
inline void solve(){
    cin>>n>>p;
    for(int t=1;t<=n;t++){
        cin>>a[t];
    }
    if(n EQ 1){
        if(a[1] EQ 0){
            cout<<MOD(p+1)<<'\n';
            return ;
        }
        cout<<p<<'\n';
        return ;
    }
    if(n EQ 2){
        if(a[1] EQ 0&&a[2] EQ 0){
            ans=(1+p+1ll*p*p%mod+1ll*p*p%mod*p%mod+1ll*p*p%mod+1ll*p*p%mod*p%mod*p%mod)%mod;
            cout<<ans<<'\n';
            return ;
        }
        if(a[1] EQ 0&&a[2] EQ 1){
            ans=(p+1ll*p*p%mod*2%mod+1ll*p*p%mod*p%mod+1ll*p*p%mod*p%mod*p%mod)%mod;
            cout<<ans<<'\n';
            return ;
        }
        if(a[1] EQ 0&&a[2] EQ 2){
            ans=(1ll*p*p%mod*2%mod+1ll*p*p%mod*p%mod+1ll*p*p%mod*p%mod*p%mod)%mod;
            cout<<ans<<'\n';
            return ;
        }
        if(a[1] EQ 1&&a[2] EQ 0){
            ans=(p+1ll*p*p%mod+1ll*p*p%mod*p%mod+1ll*p*p%mod*p%mod*p%mod)%mod;
            cout<<ans<<'\n';
            return ;
        }
        if(a[1] EQ 1&&a[2] EQ 1){
            ans=(1ll*p*p%mod+1ll*p*p%mod*p%mod+1ll*p*p%mod*p%mod*p%mod)%mod;
            cout<<ans<<'\n';
            return ;
        }
        if(a[1] EQ 1&&a[2] EQ 2){
            ans=(1ll*p*p%mod+1ll*p*p%mod*p%mod+1ll*p*p%mod*p%mod*p%mod)%mod;
            cout<<ans<<'\n';
            return ;
        }
        if(a[1] EQ 2&&a[2] EQ 0){
            ans=(p+1ll*p*p%mod*2%mod+1ll*p*p%mod*p%mod+1ll*p*p%mod*p%mod*p%mod)%mod;
            cout<<ans<<'\n';
            return ;
        }
        if(a[1] EQ 2&&a[2] EQ 1){
            ans=(1ll*p*p%mod+1ll*p*p%mod*p%mod*2%mod+1ll*p*p%mod*p%mod*p%mod)%mod;
            cout<<ans<<'\n';
            return ;
        }
        ans=(1ll*p*p%mod+1ll*p*p%mod*p%mod+1ll*p*p%mod*p%mod*p%mod)%mod;
        cout<<ans<<'\n';
        return ;
    }
}
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    cout.tie(0)->ios::sync_with_stdio(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}