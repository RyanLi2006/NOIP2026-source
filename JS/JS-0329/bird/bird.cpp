#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int N=5e3+7,mod=1e9+7;
int c,t,a[N],f[N*N],po[N*N],n,p;
int qpow(int x,int y){
    int res=1;
    while(y){
        if(y%2) x=x*x%mod;
        res=res*x%mod;
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    f[0]=f[1]=1;
    po[0]=1;
    for(int i=2;i<=3000*3000;i++){
        f[i]=(f[i-1]+f[i-2])%mod;
    }
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        int ans=0;
        if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
            for(int i=1;i<=n*n;i++)
                po[i]=po[i-1]*p%mod;
            for(int i=0;i<=n*n/2;i++)
                ans=(ans+f[i]*po[i]%mod+f[i]*po[n*n-i]%mod)%mod;
            if(n%2==0) ans=(ans-f[n*n/2]*po[n*n/2]%mod+mod)%mod;

            cout<<ans<<'\n';
        }
    }
    return 0;
}
