#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,t,a[5001],n,p,mod=1e9+7;
int b[600005],c[7],ans,e[7];
int qw(int x,int y){
    int res=1;
    while(y){
        if(y&1)res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
void dfs(int x,int d[7]){
    if(x==n+1){
        int sum=0,t=0;
        for(int i=1;i<=n;i++){
            t=t*10+d[i];
        }
        if(!b[t]){
            for(int i=1;i<=n;i++)sum=(sum+d[i])%mod;
            ans=(ans+qw(p,sum))%mod;
            b[t]=1;
        }
        return ;
    }
    for(int o=1;o<=n;o++){
        for(int j=o;j>=1;j--){
            for(int k=o;k<=n;k++){
                for(int i=1;i<=n;i++)c[i]=d[i];
                for(int l=j;l<=k;l++)c[l]=o;
                dfs(x+1,c);
            }
        }
        dfs(x+1,d);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>t;
    while(t--){
        ans=0;
        memset(b,0,sizeof(b));
        memset(e,0,sizeof(e));
        cin>>n>>p;
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        dfs(1,a);
        printf("%lld\n",ans);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
