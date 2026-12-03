#include <bits/stdc++.h>
#define int long long
#define st first
#define nd second
#define rep(i,a,b) for(int i=a;i<b;i++)
#define REP(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
const int N=1e5+5,mod=1e9+7;
int n,p,pw[N],a[N],ans;
vector<int> v;
void dfs(int i,int S,int lim,int mx,int sum){
    if(i==n){
        (ans+=pw[sum])%=mod;
        return ;
    }
    rep(j,lim,n+1)if(j!=a[i]){
        v.push_back(j);
        int x=min(j,i+1)-1;
        if(!((S>>(x-1))&1))dfs(i+1,S|(1<<(x-1)),lim,max(mx,j),sum+j);
        v.pop_back();
    }
    if(i+1>mx){
        v.push_back(a[i]);
        dfs(i+1,0,i+2,0,sum+a[i]);
        v.pop_back();
    }
}
void solve(){
    cin>>n>>p;
    pw[0]=1;
    rep(i,1,30)pw[i]=pw[i-1]*p%mod;
    rep(i,0,n)cin>>a[i];
    ans=0;
    dfs(0,0,1,0,0);
    cout<<ans<<endl;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}

