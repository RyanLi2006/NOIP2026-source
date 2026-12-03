#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=1e9+7;
int fac[N],a[N],b[N],f[N],a1[N],n,p,ans;
int qp(int x,int y){
    int tot=1;
    while(y){
        if(y&1)tot=tot*x%mod;
        x=x*x%mod;y>>=1;
    }return tot;
}
void check(){
    for(int i=1;i<=n;i++)a1[i]=a[i];
    int sum=0;
    for(int i=1;i<=n;i++)sum+=b[i];
    for(int i=1;i<=n;i++){
        if(b[i]==a1[i])continue;
        if(b[i]==0)return;
        for(int j=min(i,b[i]);j<=max(i,b[i]);j++)a1[j]=b[i];
    }bool op=1;
    for(int i=1;i<=n;i++)op=min(op,(a1[i]==b[i]));
    if(op){
        ans=(ans+qp(p,sum))%mod;
        return;
    }
    for(int i=1;i<=n;i++)a1[i]=a[i];
    for(int i=n;i;i--){
        if(b[i]==a1[i])continue;
        if(b[i]==0)return;
        for(int j=min(i,b[i]);j<=max(i,b[i]);j++)a1[j]=b[i];
    }op=1;
    for(int i=1;i<=n;i++)op=min(op,(a1[i]==b[i]));
    if(op){
        ans=(ans+qp(p,sum))%mod;
        return;
    }return;
}
void dfs(int x){
    if(x==n+1){
        check();return;
    }
    for(int i=0;i<=n;i++){
        b[x]=i;dfs(x+1);
    }return;
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(n<=6){
        ans=0;dfs(1);cout<<ans<<"\n";
        return;
    }int now=1;
    for(int i=1;i<=n;i++){
        now=now*p%mod;
        fac[i]=(fac[i-1]+now)%mod;
    }memset(f,0,sizeof(f));
    f[n+1]=1;
    for(int i=n;i>=0;i--){
        for(int j=i+2;j<=n+1;j++){
            int sum=1,sum1=1;
            for(int k=i+1;k<=j-1;k++){
                sum=sum*(fac[j-1]-fac[k-1]+mod)%mod;
            }for(int k=i+1;k<=j-1;k++){
                sum1=sum1*(fac[k]-fac[i]+mod)%mod;
            }f[i]=(f[i]+f[j]*(sum+sum1-qp(p,(i+j)*(j-i-1)/2)+mod))%mod;
        }f[i]=(f[i]+f[i+1])%mod;
    }cout<<f[0]<<"\n";
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}
