#include<bits/stdc++.h>
using namespace std;

int mod=1e9+7;
int a[20],f[20][20],dp[20];
int n,p;
int qpow(int x,int b) {
    int ans=1;
    while(b) {
        if(b&1) ans=1ll*ans*x%mod;
        x=1ll*x*x%mod;
        b>>=1;
    }
    return ans;
}
int ans;
set<int> mp;
int score(int m) {
    int s=0;
    while(m!=0) {
        s+=m%(n+1);
        m/=(n+1);
    }
    return qpow(p,s);
}
void check(int m) {
    if(mp.find(m)==mp.end()) {
        mp.insert(m);
        ans=(ans+score(m))%mod;
    }
}
void dfs1(int x,int m);
void dfs2(int x,int l,int r,int m) {
    if(x>r) {
        dfs1(x,m);
        return;
    }
    int ans=0;
    for(int i=l;i<=r;i++) {
        if(i>x) f[i][x]=-1;
        if(f[x][i]==-1) continue;
        dfs2(x+1,l,r,m*(n+1)+i);
    }
    for(int i=l;i<=r;i++) f[i][x]=0;
}
void dfs1(int x,int m) {
    if(x>n) {
        check(m);
        return;
    }
    dfs1(x+1,m*(n+1)+a[x]);
    for(int j=x;j<=n;j++) dfs2(x,x,j,m);
}
void work() {
    memset(f,0,sizeof(f));
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    ans=0;
    dfs1(1,0);
    cout<<ans<<"\n";
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) work();
    return 0;
}