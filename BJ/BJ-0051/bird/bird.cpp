#include<bits/stdc++.h>
#define _for(i,x,y) for(int i=x;i<=y;++i)
#define _rep(i,x,y) for(int i=x;i<y;++i)
#define _forp(i,x,y,z) for(int i=x;i<=y;i+=z)
using namespace std;
#define int long long
const int N=5005,mod=1000000007;
int Case,T;
int n,p,a[N],ans=0,pw[N*N];

map<vector<int>,bool> vis;

int calc(vector<int> v){
    int sum=0;
    for(auto i:v) sum+=i;
    return pw[sum];
}

void dfs(vector<int> v){
    if(vis.count(v)==0) vis[v]=1,ans=(ans+calc(v))%mod;
    else return ;
    _for(x,0,n-1){
        _for(l,0,x){
            _for(r,x,n-1){
                vector<int> w=v;
                _for(i,l,r) w[i]=x+1;
                dfs(w);
            }
        }
    }
}

void solve(){
    vis.clear(); ans=0;
    cin>>n>>p;
    pw[0]=1;
    _for(i,1,n*n) pw[i]=pw[i-1]*p%mod;
    vector<int> v;
    _for(i,1,n) cin>>a[i],v.push_back(a[i]);
    dfs(v);
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>Case>>T;
    if(Case<=2){
        while(T--) solve();
        exit(0);
    }
    return 0;
}
