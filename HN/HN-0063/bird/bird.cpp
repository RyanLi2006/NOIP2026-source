#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int p=1e9+7;
int c,t,n,k,a[N],b[N];
int vis[N*210],ans,q[N];
vector<int>g[N*210];
void solve(){
    int x=0;
    for(int i=1;i<=n;i++)
    x=x*10+b[i];
    vis[x]=0;g[x].clear();
    for(int c=1;c<=n;c++)
    for(int l=1;l<=c;l++)
    for(int r=c;r<=n;r++){
        int y=0;
        for(int i=1;i<=n;i++)
        y=y*10+(i<l||i>r?b[i]:c);
        g[x].push_back(y);
    }
}
void dfs(int x){
    if(x>n)return solve();
    for(int i=0;i<=n;i++){
        b[x]=i;dfs(x+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>k;
        for(int i=1;i<=n;i++)
        cin>>a[i];
        int sum=0;
        for(int i=1;i<=n;i++)
        sum=sum*10+a[i];
        q[0]=1;
        for(int i=1;i<=n*n;i++)
        q[i]=q[i-1]*k%p;
        dfs(1);ans=0;
        queue<int>vq;vq.push(sum);
        while(!vq.empty()){
            int u=vq.front();vq.pop();
            if(vis[u])continue;
            vis[u]=1;
            int num=0,x=u;
            while(x){
                num+=x%10;
                x/=10;
            }
            (ans+=q[num])%=p;
            for(int e=0;e<g[u].size();e++)
            vq.push(g[u][e]);
        }
        cout<<ans<<endl;
    }
    return 0;
}
