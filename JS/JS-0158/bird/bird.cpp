#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

#define F(i,a,b) for(auto i=(a);i<=(b);++i)
#define rf(i,a,b) for(auto i=(a);i>=(b);++i)
#define pb push_back
#define eb emplace_back

template<typename T>
    void _debug(const char* str,T &&val){
        cerr<<str<<"="<<val<<";\n";
    }

template<typename T,typename... Args>
    void _debug(const char *str,T &&val,Args... args){
        const char* comma=strchr(str+1,',');
        cerr.write(str,comma-str)<<"="<<val<<", ";
        _debug(comma+1,args...);
    }

#define debug(...) _debug(#__VA_ARGS__,__VA_ARGS__)

const ll MOD=1e9+7;
const int N=5005;

int n,a[N],b[N],l[N],r[N],deg[N],q[N],hh,tt;
ll p,ans=0;
vector<int> G[N];

inline ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}

void topo(){
    hh=1, tt=0;
    F(i,1,n) if(r[i]&&!deg[i]) q[++tt]=i;
    while(hh<=tt){
        int u=q[hh++];
        for(int v:G[u])
            if(--deg[v]==0) q[++tt]=v;
    }
}

void dfs(int x){
    if(x>n){
        F(i,1,n) l[i]=n+1, r[i]=0;
        F(i,1,n){
            G[i].clear(); deg[i]=0;
            if(b[i]){
                l[b[i]]=min(l[b[i]],i);
                r[b[i]]=max(r[b[i]],i);
            }
        }
        F(i,1,n){
            if(!r[i]) continue;
            F(j,l[i],r[i])
                if(b[j]&&i!=b[j]) G[i].push_back(b[j]), deg[b[j]]++;
        }
        topo();
        F(i,1,n)
            if(r[i]&&deg[i]) return;
        ll s=0;
        F(i,1,n) s+=b[i];
        (ans+=qpow(p,s))%=MOD;
        return;
    }
    if(a[x]==0){b[x]=0; dfs(x+1);}
    F(i,1,n){
        b[x]=i;
        dfs(x+1);
    }
}

void solve(){
    scanf("%d%lld",&n,&p);
    F(i,1,n) scanf("%d",&a[i]);
    ans=0;
    dfs(1);
    printf("%lld\n",ans);
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int cs,T;
    scanf("%d%d",&cs,&T);
    while(T--) solve();
    return 0;
}