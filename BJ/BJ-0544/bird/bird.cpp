#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[30];
int vis[35];
int n,cnt=0,p;
int tmp[20][505];
int ans[20];
const int mod=1000000007;
void dfs(int x,int sg){
    //if(sg>n*(n+1)/2)return;
    if(x==n+1){
        int cnt=0;
        tmp[n][sg]++;
        //for(int i=1;i<=n;i++)cout<<vis[i]<<" ";
        //cout<<endl;
        return;
    }
    for(int i=max(1ll,vis[x-1]);i<=n;i++){
        vis[x]=i;
        dfs(x+1,sg+i);
        //vis[x]=0;
    }
}
int qpow(int p,int s){
    int x=1,y=p;
    while(s){
        if(s%2==1){
            x%=mod;x*=y;x%=mod;
        }
        y%=mod;y*=y;y%=mod;s/=2;
    }
    return x;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    for(int i=1;i<=16;i++){
        n=i;
        memset(vis,0,sizeof(vis));
        dfs(1,0);
        //for(int j=1;j<=i*i;j++)cout<<tmp[i][j]<<endl;
    }
    int c,t;cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        int ans=0;
        for(int i=1;i<=n*n;i++){
                //cout<<tmp[n][i]<<endl;
            ans+=(qpow(p,i)*tmp[n][i])%mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}
