#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define ull unisgned long long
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
inline ll lcm(ll a,ll b){
    return 1ll*a/__gcd(a,b)*b;
}
inline vector<ll> getp(ll x){
    vector<ll> ans;
    for(ll i=1;i*i<=x;++i){
        if(x%i==0) ans.push_back(i),ans.push_back(x/i);
    }
    return ans;
}
inline void solve(){
    ll a,b;
    read(a),read(b);
    if(a>b) swap(a,b);
    vector<ll> p=getp(b-a);
    sort(p.begin(),p.end(),greater<ll>());
    // for(int x:p) cerr<<x<<'\n';
    ll ans=lcm(a,b);
    for(ll k:p){
        ll d=(a+k-1)/k;
        ll x=d*k-a;
        ans=min(ans,lcm(a+x,b+x));
    }
    write(ans),pc('\n');
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int tid,T;
    read(tid),read(T);
    while(T--) solve();
    return 0;
}
//99999899