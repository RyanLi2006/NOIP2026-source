#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N=5005,MOD=1e9+7;

int c,T,n;
ll p;

ll qpow(ll a,ll b){
    ll res=1;
    for(;b;a=a*a%MOD,b>>=1)
        if(b&1) res=res*a%MOD;
    return res;
}

set<vector<int>> s;

void dfs(vector<int> a){
    if(s.count(a)) return;
    s.insert(a);
    vector<int> tmp;
    for(int i=0;i<n;i++){
        for(int l=0;l<=i;l++){
            for(int r=i;r<n;r++){
                tmp=a;
                for(int j=l;j<=r;j++) tmp[j]=i+1;
                dfs(tmp);
            }
        }
    }
}

ll f[N],g[N];

void init(int x){
    g[0]=1,g[1]=2;
    for(int i=2;i<=x;i++){
        for(int j=0;j<i;j++) g[i]+=g[j]*g[i-j-1],g[i]%=MOD;
        g[i]%=MOD;
    }
    f[0]=f[1]=1;
    for(int i=2;i<=x;i++){
        f[i]=i*f[i-1];
        for(int j=1;j<i;j++) f[i]+=j*f[j]*g[i-j-1];
        f[i]%=MOD;
    }
    for(int i=1;i<=x;i++) cout<<f[i]<<"\n";
    for(int i=1;i<=x;i++) cout<<g[i]<<"\n";
}

void solve(){
    cin>>n>>p;
    vector<int> a(n);
    for(auto &i:a) cin>>i;
    if(c!=1&&c!=2){
        if(c==3) cout<<f[n];
        else cout<<g[n];
        return;
    }
    dfs(a);
    ll ans=0;
    for(auto i:s) ans+=qpow(p,accumulate(i.begin(),i.end(),0ll));
    ans%=MOD;
    cout<<ans<<"\n";
    s.clear();
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    if(c!=1&&c!=2) init(5000);
    while(T--) solve();
}