#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e3+5;
const int MOD=1e9+7;
int c,_,n,p,ans;
int a[N],b[N];

int qpow(int x,int y){
    int r=1;
    for(;y;x=x*x%MOD,y>>=1) if(y&1) r=r*x%MOD;
    return r;
}
void dfs(int cur){
    if(cur==n+1){
        int sum=0;
        for(int i=1;i<=n;i++){
            if(!b[i]) continue;
            int cur=b[i];
            for(int j=min(i,b[i]);j<=max(i,b[i]);j++)
                if(cur!=b[j]) return;
            sum+=b[i];
        }
        ans=(ans+qpow(p,sum))%MOD;
        return;
    }
    b[cur]=a[cur];
    dfs(cur+1);
    b[cur]=-1;
    for(int i=1;i<=n;i++){
        if(a[cur]!=i){
            b[cur]=i;
            dfs(cur+1);
            b[cur]=-1;
        }
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)
        cin>>a[i],b[i]=-1;
    ans=0,dfs(1);
    cout<<ans<<'\n';
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>_;
    while(_--) solve();
    return 0;
}