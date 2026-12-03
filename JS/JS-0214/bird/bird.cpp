#include <bits/stdc++.h>
#define mp make_pair
#define fi first
#define sc second
using namespace std;
typedef long long ll;
typedef pair<int,int> pdd;
const ll mod=1e9+7;

int c,T;
int n;
int a[5005];
bool vis[117700];
ll ans=0,p; //p^s1*p^s2=p^(s1+s2)

ll qpow(ll a,ll b,ll m){
    if (b<=0) return 1;
    ll tmp=qpow(a,b/2,m);
    (tmp*=tmp)%=m;
    return b%2?(a*tmp)%m:tmp;
}

inline ll get_hash(){
    ll ret=0;
    for (int i=1;i<=n;++i){
        ret*=(n+1);
        ret+=a[i];
    }
    return ret;
}
void dfs(ll x){
    vis[x]=1;
    vector<int> tmp;
    tmp.resize(10,0);
    int y=x;
    ll s=0;
    for (int i=n;i>=1;--i){
        tmp[i]=y%(n+1);
        y/=(n+1);
        s+=tmp[i];
    }
    (ans+=qpow(p,s,mod))%=mod;
    for (int c=1;c<=n;++c){
        for (int l=1;l<=c;++l){
            for (int r=c;r<=n;++r){
                for (int i=l;i<=r;++i){
                    a[i]=c;
                }
                ll hs=get_hash();
                if (!vis[hs]) dfs(hs);
                for (int i=l;i<=r;++i){
                    a[i]=tmp[i];
                }
            }
        }
    }
    return;
}
void solve(){
    cin>>n>>p;
    ans=0;
    for (int i=1;i<=n;++i){
        cin>>a[i];
    }
    if (n<=6){
        dfs(get_hash());
        cout<<ans<<'\n';
    }
    return;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while (T--){
        solve();
    }
    return 0;
}
