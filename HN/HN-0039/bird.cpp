#include<iostream>
#include<set>

#define int long long

using namespace std;

const int mod=1e9+7;

static inline void Mod(int &x){if(x>=mod)x-=mod;}
static inline int qpow(int a,int b){
    int ret=1;
    while(b){
        if(b&1)
            ret=ret*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ret;
}

int n,P;
int a[5005];
int b[5005];

int ans;
set<int>st;
static inline int get(){
    int x=0;
    for(int i=1;i<=n;++i)
        x=x*10+b[i];
    return x;
}
static inline void dfs(){
    int w=get();
    if(st.count(w))
        return;
    int s=0;
    for(int i=1;i<=n;++i)
        s+=b[i];
    Mod(ans+=qpow(P,s));
    st.insert(w);
    for(int x=1;x<=n;++x)
        for(int l=1;l<=x;++l)
            for(int r=x;r<=n;++r){
                int ori[7];
                for(int i=l;i<=r;++i){
                    ori[i]=b[i];
                    b[i]=x;
                }
                dfs();
                for(int i=l;i<=r;++i)
                    b[i]=ori[i];
            }
}

static inline void solve(){
    cin>>n>>P;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        b[i]=a[i];
    }
    ans=0;
    dfs();
    cout<<ans<<'\n';
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int _id,T;
    cin>>_id>>T;
    while(T--)
        solve();
    return 0;
}