#include <bits/stdc++.h>
using namespace std;

const int N=5005,mod=1e9+7;
int n,p;
int a[N],b[N],ans,s[N];
bool vis[N];
long long ksm(long long x,long long y){
    long long s=1;
    while(y){
        if (y%2) s=s*x%mod;
        x=x*x%mod;
        y=y/2;
    }
    return s;
}
void dfs(int w){
    if (w==n+1){
        for(int i=1;i<=n;i++) vis[i]=1;
        bool f=1;int sum=0;
        for(int i=1;i<=n;i++){
            sum+=b[i];
            for(int j=1;j<=n;j++) s[j]=s[j-1]+vis[j];
            for(int j=1;j<=n;j++){
                if (b[j]==0) continue;
                if (j<b[j]){
                    if (s[b[j]]-s[j]==0) vis[j]=0;
                } 
                else if (j==b[j]){vis[j]=0;}
                else {
                    if (s[j-1]-s[b[j]-1]==0) vis[j]=0;
                }
            }
        }
        for(int i=1;i<=n;i++) f=f&((!vis[i])||b[i]==0||a[i]==b[i]);
        for(int i=1;i<=n;i++) if (a[i]!=0&&b[i]==0) f=0;
        if (f) {ans=(ans+ksm(p,sum))%mod;/*for(int i=1;i<=n;i++) cout<<b[i]<<" ";cout<<endl;*/}
        return;
    }
    for(int i=0;i<=n;i++) b[w]=i,dfs(w+1); 
}
void work(){
    cin>>n>>p;
    ans=0;
    for(int i=1;i<=n;i++) cin>>a[i];
    dfs(1);cout<<ans<<endl;
}
int main(){ 
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int id,T;
    cin>>id>>T;
    while(T--) work();
    return 0;
}