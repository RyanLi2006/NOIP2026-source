#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define ull unsigned long long
#define ui unsigned int
#define vi vector<int>
#define pii pair<int,int>
#define fi first
#define se second
#define gc getchar_unlocked
#define pc putchar_unlocked
#define debug(x) cerr<<#x<<"="<<x<<'\n'
using namespace std;
namespace IO{
    template<typename T>
    inline void read(T &x){
        x=0;bool f=1;
        char c=gc();
        while(c<'0'||c>'9'){if(c=='-')f=0;c=gc();}
        while(c>='0'&&c<='9') x=(x<<1)+(x<<3)+(c^48),c=gc();
        x=f?x:-x;
    }
    template<typename T>
    void write(T x){
        if(x<0) pc('-'),x=-x;
        if(x>9) write(x/10);
        pc(x%10+'0');
    }
}using namespace IO;
const int N=5005,mod=1e9+7;
inline ll qpow(ll a,ll b){
    ll ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        b>>=1;
        a=a*a%mod;
    }
    return ans;
}
const int bse=11;
int n,p,ans;
int a[N],b[N],tmp[N];
inline void solve(){
    read(n),read(p);ans=0;
    rep(i,1,n) read(a[i]);
    ull hsh=0;
    rep(i,1,n) hsh=hsh*bse+a[i];
    unordered_map<ull,bool>vis;
    queue<ull>q;
    q.push(hsh),vis[hsh]=1;
    while(!q.empty()){
        ull hsh=q.front();q.pop();
        per(i,n,1) tmp[i]=hsh%bse,hsh/=bse,b[i]=tmp[i];
        rep(i,1,n){
            rep(l,1,i){
                rep(r,i,n){
                    rep(j,1,n) tmp[j]=b[j];
                    ull nxt=0;
                    rep(j,l,r) tmp[j]=i;
                    rep(j,1,n) nxt=nxt*bse+tmp[j];
                    if(!vis[nxt]) q.push(nxt),vis[nxt]=1;
                }
            }
        }
    }
    for(auto it=vis.begin();it!=vis.end();++it){
        ull hsh=it->fi;
        per(i,n,1) tmp[i]=hsh%bse,hsh/=bse;
        int sum=0;
        rep(i,1,n) sum+=tmp[i];
        (ans+=qpow(p,sum))%=mod;
    }
    write(ans),pc('\n');
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int tid,T;
    read(tid),read(T);
    while(T--) solve();
    return 0;
}