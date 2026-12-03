#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,p,a[11],b[11],vis[1000001],mod=1e9+7,ans;
int qp(int a,int b){
    int r=1;
    for(;b;a=a*a%mod,b/=2)if(b%2)r=r*a%mod;
    return r;
}
int hs(int b[]){
    int r=0;
    for(int i=n;i;i--)r=r*7+b[i];
    return r;
}
void bfs(){
    queue<int>q;
    memset(vis,0,sizeof vis),q.push(hs(a)),vis[hs(a)]=1;
    while(q.size()){
        int u=q.front(),t[7]={},v[7]={};
        q.pop();
        for(int i=1,s=1;i<=n;i++,s*=7)t[i]=u/s%7;
        for(int l=1;l<=n;l++){
            for(int r=l;r<=n;r++){
                for(int x=l;x<=r;x++){
                    for(int i=1;i<=n;i++)v[i]=i>=l&&i<=r?x:t[i];
                    if(!vis[hs(v)])vis[hs(v)]=1,q.push(hs(v));
                }
            }
        }
    }
}
void dfs(int x,int s){
    if(x>n){
        if(vis[hs(b)])ans=(ans+qp(p,s))%mod;
        return;
    }
    if(!a[x])b[x]=0,dfs(x+1,s);
    for(int i=1;i<=n;i++)b[x]=i,dfs(x+1,s+i);
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p,ans=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        bfs(),dfs(1,0);
        cout<<ans<<"\n";
    }
    return 0;
}
//8
