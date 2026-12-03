#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=7,mod=1e9+7;
int C,T,n,p,ans,a[N],b[N],mn[N],mx[N],pw[N*N],rd[N];
vector<int>g[N];
queue<int>q;
bool ok(){
    while(!q.empty())q.pop();
    int cnt=0;
    for(int i=1;i<=n;++i)if(!rd[i])q.push(i);
    while(!q.empty()){
        int f=q.front();
        q.pop();
        ++cnt;
        for(int it:g[f]){
            --rd[it];
            if(!rd[it])q.push(it);
        }
    }return cnt==n;
}void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;++i)g[i].clear(),rd[i]=0;
        for(int i=1;i<=n;++i)mn[i]=LLONG_MAX,mx[i]=LLONG_MIN;
        for(int i=1;i<=n;++i)if(b[i]!=a[i])mn[b[i]]=min(mn[b[i]],i),mx[b[i]]=max(mx[b[i]],i);
        for(int i=1;i<=n;++i)if(mn[i]!=LLONG_MAX&&!b[i])return;
        for(int i=1;i<=n;++i)if(mn[i]!=LLONG_MAX)mn[i]=min(mn[i],i),mx[i]=max(mx[i],i);
        for(int i=1;i<=n;++i)if(b[i]!=a[i])for(int j=1;j<=n;++j)if(j!=b[i]&&mn[j]<=i&&i<=mx[j])g[b[i]].push_back(j),++rd[j];
        if(ok()){
            // for(int i=1;i<=n;++i)cout<<b[i]<<' ';
            // cout<<'\n';
            int sum=0;
            for(int i=1;i<=n;++i)sum+=b[i];
            ans=(ans+pw[sum])%mod;
        }return;
    }if(!a[x]){
        b[x]=0;
        dfs(x+1);
    }for(int i=1;i<=n;++i){
        b[x]=i;
        dfs(x+1);
    }
}signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>C>>T;
    while(T--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;++i)cin>>a[i];
        pw[0]=1;
        for(int i=1;i<N;++i)pw[i]=pw[i-1]*p%mod;
        dfs(1);
        cout<<ans<<'\n';
    }return 0;
}/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
/*
0 1
3 1
2 1 0
*/
/*
0 1
2 2
1 2
*/