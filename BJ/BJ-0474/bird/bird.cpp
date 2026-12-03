#include<iostream>
using namespace std;
const int maxn=7;
long long c,T,n,p,a[maxn],b[maxn],c[maxn];long long ans;
long long pow(int k){
    long long t=1;
    for(int i=1;i<=k;i++)t=t*p%mod;
}
void pend(){
    int sum=0;for(int i=1;i<=n;i++)sum+=b[i];
    for(int t=1;t<=n;t++){
        for(int i=1;i<=n;i++){
            if(b[i]==i)b[i]=0;
            else if(b[i]>i){
                int flag=1;
                for(int j=i+1;j<=b[i];j++)if(b[j]&&b[j]!=b[i])flag=0;
                if(flag)b[i]=0;
            }
            else{
                int flag=1;
                for(int j=b[i];j<=i-1;j++)if(b[j]&&b[j]!=b[i])flag=0;
                if(flag)b[i]=0;
            }
        }
    }
    int flag=1;
    for(int i=1;i<=n;i++)if(b[i]&&b[i]!=a[i])flag=0;
    if(flag)(ans+=pow(sum))%=mod;
}
void dfs(int now){
    if(now==n)pend();
    for(int i=0;i<=n;i++)b[now+1]=i,dfs(now+1);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        ans=0;cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(0);
        cout<<ans<<"\n";
    }
    return 0;
}