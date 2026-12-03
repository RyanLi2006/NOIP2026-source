#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5;
const int M=1e7+5;
const ll INF=2e18;
const int P=1e9+7;
int n,p;
int a[N];
int b[N];
bool f[N];
bool vis[M];
int sum[N][N];
ll ans;
ll fpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=(res*a)%P;
        a=(a*a)%P,b>>=1;
    }
    return res;
}
bool check(){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            sum[i][j]=sum[i-1][j]+(b[i]==j);
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j) continue;
            if(b[i]==j&&b[j]==0&&a[i]!=j) return 0;
            if(b[i]==j&&b[j]==i&&a[i]!=j&&a[j]!=i) return 0;
        }
    }
    for(int i=1;i<=n;i++){
        if(b[i]==0){
            if(sum[i-1][i]+sum[n][i]-sum[i][i]>=1) return 0;
        }else{
            int l=min(i,b[i]),r=max(i,b[i]);
            if(sum[r-1][i]-sum[l][i]>=1) return 0;
        }
    }
    for(int i=1;i<=n;i++){
        if(b[i]==0) continue;
        if(b[i]<i) for(int j=b[i]+1;j<i;j++) if(f[j]) return 0;
        else for(int j=b[i]-1;j>i;j--) if(f[j]) return 0;
    }
    return 1;
}
void dfs(int now,ll sum,int num){
    if(now==n+1){
        if(vis[num]) return ;
        vis[num]=1;
        if(check()) ans=(ans+fpow(p,sum))%P;
        return;
    }
    b[now]=a[now];
    f[now]=1;
    dfs(now+1,sum+a[now],num*10+a[now]);
    f[now]=0;
    for(int i=1;i<=n;i++){
        b[now]=i;
        dfs(now+1,(sum+i)%P,num*10+i);
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=10000000;i++) vis[i]=0;
    ans=0;
    dfs(1,0,0);
    cout<<ans<<"\n";
    return ;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c,T=1; cin>>c>>T;
    while(T--) solve();
    return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
