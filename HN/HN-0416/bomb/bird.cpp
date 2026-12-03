#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define N 5010
const int mod=1e9+7;
inline int ksm(int a,int b){int t=1,y=a;while(b){if(b&1)t=t*y%mod;y=y*y%mod;b>>=1;}return t;}
int tc,t,n,p,a[N],ans,bas[N],bk[N],f[N][N][2],g[N][2];
map<vector<int>,bool>mp;
bool vis[N][N];
void dfs(vector<int>v){
    if(mp.count(v))return;mp[v]=1;
    int s=0;for(int x:v)s+=x;ans=(ans+ksm(p,s))%mod;
    bk[s]++;
    rep(i,1,n)rep(l,1,i)rep(r,i,n){
        vector<int>vv=v;
        rep(k,l-1,r-1)vv[k]=i;
        dfs(vv);
    }
}
void calc(int i,int j){
    if(vis[i][j])return;
    vis[i][j]=1;
    int g[110][2]={},pre[110][2]={};
    rep(col,i,j){
        rep(k,i-1,j)pre[k][0]=pre[k][1]=g[k][0]=g[k][1]=0;
        pre[i-1][0]=g[i-1][0]=1;pre[i-1][1]=g[i-1][1]=0;
        rep(k,i+1,j-1)rep(l,k,j-1){
            
        }
    }
}
void solve(){
    mp.clear();
    cin>>n>>p;rep(i,1,n)cin>>a[i];
    bas[0]=1;rep(i,1,n)bas[i]=bas[i-1]*p%mod;
    if(tc<=2){
        vector<int>v;v.clear();rep(i,1,n)v.push_back(a[i]);
        rep(i,1,n*n)bk[i]=0;
        ans=0;dfs(v);cout<<ans;
        return;
    }
    rep(i,1,n)rep(j,1,n)vis[i][j]=0;
    rep(i,1,n)g[i][0]=g[i][1]=0;
    g[0][0]=1;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>tc>>t;while(t--)solve();
}