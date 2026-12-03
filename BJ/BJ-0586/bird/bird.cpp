#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e6+5,P=1e9+7;
ll c,t,n,p,a[15],tot,ans,st[N];
ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) (res*=a)%=P;
        (a*=a)%=P;b>>=1;
    }
    return res;
}
void dfs(){
    ll T=0,s=0;
    for(ll i=1;i<=n;i++) T=7*T+a[i],s+=a[i];
    if(!st[T]){
        st[T]=1,(ans+=qpow(p,s))%=P;
        /*for(ll i=1;i<=n;i++) cout<<a[i]<<" ";
        cout<<"\n";*/
    }
    else return;
    for(ll l=1;l<=n;l++){
        for(ll r=l;r<=n;r++){
            for(ll x=l;x<=r;x++){
                ll tmp[15];
                for(ll i=l;i<=r;i++) tmp[i]=a[i],a[i]=x;
                dfs();
                for(ll i=l;i<=r;i++) a[i]=tmp[i];
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;ans=0;
        memset(st,0,sizeof(st));
        for(ll i=1;i<=n;i++) cin>>a[i];
        dfs();cout<<ans<<"\n";
    }
    return 0;
}
