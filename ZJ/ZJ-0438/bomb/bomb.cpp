#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N=1e5+5;
int n,q,a[N],b[N],f[N],ans[N];
int find(int x){return f[x]==x?x:f[x]=find(f[x]);}
bool vis[N];
bool check(int s,int w,int r){
    for(int i=1;i<=n;i++)f[i]=i,vis[i]=0;
    for(int i=0;i<n;i++)if(s>>i&1)vis[i+1]=1;
    for(int i=1;i<=n;i++)if(vis[i])for(int x:e[i])if(vis[x])f[x]=find(i);
    int p=0;
    for(int i=1;i<=n;i++)if(vis[i]){
        if(!p)p=find(i);
        else if(p!=find(i))return 0;
    }
    int ans=1e9;
    for(int i=0;i<n;i++)if(s>>i&1){

    }
    return ans<=w;
}
int dfs(int p,int fa){
    vector<int>res;
    for(int x:e[p])if(x!=fa)
        res.push_back(dfs(x,p));
    sort(res.begin(),res.end());
    int ans=a[i];
    if(res.size()>=1)ans+=res[0];
    if(res.size()>=2)ans+=res[1];
    return min(ans,b[i]);
}
int calc(int s){
    for(int i=1;i<=n;i++)f[i]=i,vis[i]=0,ans[i]=1e9;
    for(int i=0;i<n;i++)if(s>>i&1)vis[i+1]=1;
    for(int i=1;i<=n;i++)if(!vis[i])for(int x:e[i])if(!vis[x])f[x]=find(i);
    for(int i=1;i<=n;i++)ans[find(i)]=min(ans[find(i)],dfs(i,0));
    int res=0;
    for(int i=1;i<=n;i++)res=max(res,ans[find(i)]);
    return res;
}
void _main(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
    for(int i=1,x,y;i<n;i++)cin>>x>>y,e[x].push_back(y),e[y].push_back(x);
    for(int i=1,w,r;i<=q;i++){
        cin>>w>>r;
        int ans=1e9;
        for(int j=0;j<1<<n;j++)if(check(j,w,r))ans=min(ans,calc(j));
        cout<<ans<<' ';
    }
}
signed main(){
    clock_t _st=clock();
#ifndef LOCAL
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t=1;cin>>c>>t;
    while(t--)_main();
    clock_t _ed=clock();
    cerr<<(_ed-_st)*1.0/CLOCKS_PER_SEC<<'\n';
}
/*
g++ bomb.cpp -o bomb -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -O2
g++ bomb.cpp -o bomb -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ bomb.cpp -o bomb -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -pg
g++ bomb.cpp -o bomb -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined -g
*/