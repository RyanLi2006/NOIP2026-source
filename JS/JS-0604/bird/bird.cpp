#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int cid,_,n,p,ans;
int a[N];
vector<int> g;
map<vector<int>,int> mp;
int qpow(int c,int d){
    int res=1;
    while(d){
        if(d&1) res=res*c%mod;
        d>>=1,c=c*c%mod;
    }
    return res;
}
void dfs(vector<int> dp){
    if(mp[dp]) return ;
    mp[dp]=1;
    int sum=0;
    for(int i=1;i<=n;i++) sum+=dp[i];
    ans=(ans+qpow(p,sum))%mod;
    vector<int> tmp;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            tmp=dp;
            for(int k=i;k<=j;k++){
                for(int l=i;l<=j;l++) tmp[l]=k;
                dfs(tmp);
            }
        }
    }
}
void work(){
    g.clear();
    cin>>n>>p; ans=0;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(cid==3){
        int ano=qpow(n,n-1);
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++) ans=(ans+j*ano%mod)%mod;
        }
        cout<<ans<<'\n';
        return ;
    }
    mp.clear(); g.push_back(0);
    for(int i=1;i<=n;i++) g.push_back(a[i]);
    dfs(g);
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>cid>>_;
    while(_--) work();
    return 0;
}
