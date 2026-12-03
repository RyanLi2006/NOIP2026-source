#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=1e9+7;
ll qp(ll x,ll y,ll z){
    ll ans=1;
    while(y){
        if(y&1)ans=ans*x%z;
        x=x*x%z;
        y>>=1;
    }
    return ans%z;
}
ll qdb(ll q,ll x,ll z){ if(q==1)return x;return (((qp(q,x+1,z)-1)*qp(q-1,z-2,z))%z+z)%z; }
ll qh(ll q,ll x,ll y,ll z){ if(x>y)return 0;return (qdb(q,y,z)-qdb(q,x-1,z)+z)%z; }
ll a[500010],f[500010];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
    ll c,t,n,p,ans,cnt,s;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;cnt=n;
        for(int i=1;i<=n;i++)cin>>a[i];
        f[0]=1;s=1;for(int i=1;i<=n;i++)f[i]=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<i;j++)f[i]=(f[j]*qp(p,i*(i-j),MOD)%MOD+f[i])%MOD;
            for(int j=0;j<i;j++)f[i]=(f[j]+f[i])%MOD;
            f[i]+=f[i-1]*qp(p,a[i],MOD)*(a[i]>i);f[i]%=MOD;
        }
        // for(int i=1;i<=n;i++)cout<<f[i]<<" ";
        cout<<f[n]<<"\n";
    }
    return 0;
}