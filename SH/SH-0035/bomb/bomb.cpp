#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
using ll=long long;
const int MAXN=2e5+5;
const int mod=1e9+7;
int n,q;
int a[MAXN],b[MAXN];
vector<int> G[MAXN];
int fa[MAXN];
void dfs1(int u){
    for(int v:G[u]){
        if(v==fa[u]){
            continue;
        }
        fa[v]=u;
        dfs1(v);
    }
}
ll dp[MAXN][2];
ll tmpdp[MAXN];
bool okk1,okk2;
void dfs(int u,int fa,int ok1,int ok2){
    if(u==ok1){
        okk1=true;
    }
    if(u==ok2){
        okk2=true;
    }
    int max1=0,max2=0;
    for(int v:G[u]){
        if(v==fa){
            continue;
        }
        dfs(v,u,ok1,ok2);
        if(tmpdp[v]>=max1){
            max2=max1;
            max1=tmpdp[v];
        }else if(tmpdp[v]>=max2){
            max2=tmpdp[v];
        }
    }
    tmpdp[u]=min(b[u],a[u]+max1+max2);
}
bool check(ll mid){
    for(int i=1;i<=n;i++){
        if(dp[i][0]<=mid&&dp[i][1]<=mid){
            return true;
        }
    }
    return false;
}
void solve(){
    int u,v;
    scanf("%d %d",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%d %d",&a[i],&b[i]);
        G[i].clear();
    }
    // cerr<<"######################\n";
    for(int i=1;i<n;i++){
        scanf("%d %d",&u,&v);
        G[u].push_back(v);
        G[v].push_back(u);
    }
    // cerr<<"######################\n";
    dfs1(1);
    for(int i=2;i<=n;i++){
        dp[i][0]=dp[i][1]=1e18;
        for(int j=1;j<=n;j++){
            okk1=okk2=false;
            dfs(j,0,i,fa[i]);
        }
    }
    int w,qr;
    while(q--){
        scanf("%d %d",&w,&qr);
        ll l=0,r=1e18,mid,ans;
        while(l<=r){
            mid=(l+r)/2;
            if(check(mid)){
                r=mid-1;
                ans=mid;
            }else{
                l=mid+1;
            }
        }
        printf("%lld ",ans);
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    scanf("%d %d",&c,&T);
    while(T--){
        solve();
    }
    return 0;
}