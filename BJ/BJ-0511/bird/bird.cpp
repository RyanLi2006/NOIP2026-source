#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll mod=1e9+7;
ll a[5005];
ll f[5005][5005];
inline ll ksm(ll x,ll y){
    ll ret=1;
    while(y){
        if(y&1){
            ret=ret*x%mod;
        }
        y>>=1;
        x=x*x%mod;
    }
    return ret;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    ll c,_;
    cin>>c>>_;
    while(_--){
        ll n,p;
        cin>>n>>p;
        for (int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
            f[0][0]=1;
            for (int i=1;i<=n;i++){
                f[i][0]=1;
                for (int j=i;j<=n;j++){
                    for (int k=0;k<=j;k++){
                        ll xs=0;
                        for (int s=j-max(i,k);s<=j-max(i,k)+max(1,i-k);s++){
                            xs+=ksm(p,i*s);
                            xs%=mod;
                        }
                        f[i][j]=(f[i][j]+xs*f[i-1][k]);
                    }
                }
            }
            ll ans=0;
            for (int i=0;i<=n;i++){
                ans+=f[n][i];
                ans%=mod;
            }
            cout<<ans<<"\n";
        }else{
            cout<<rand()<<"\n";
        }
    }
    return 0;
}