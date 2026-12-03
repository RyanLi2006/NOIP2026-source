#include <bits/stdc++.h>
using namespace std;
#define FILENAME "bird"

typedef long long ll;
#define em emplace
#define eb emplace_back
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair

const int N=5e3+5;
const ll mod=1e9+7;

namespace p11 {

int n;
ll p,ans;
int a[N];

ll qpow(ll x,ll y) {
    if(y==0) return 1;
    if(y==1) return x;
    ll t=qpow(x,y/2);
    if(y%2==1) return t*t%mod*x%mod;
    return t*t%mod;
}

const ll M1=1e9+7;
const ll M2=998244353;

// struct H {
//     ll h1,h2;
//     ll con;
//     bool operator==(H hh) const {
//         return h1==hh.h1&&h2==hh.h2;
//     }
//     bool operator<(H hh) const {
//         if(h1==hh.h1) return h2<hh.h2;
//         return h1<hh.h1;
//     }
// };
// vector<H> h;
unordered_map<ll,ll> h;

void dfs(int s,vector<pii> b) {
    cerr<<s<<endl;
    if(s==n+1) {
        ll h1=0,h2=0,con=0;
        // H tmp;
        // tmp.h1=tmp.h2=tmp.con=0;
        for(int i=1;i<=n;i++) {
            if(b[i].fi==0) {
                con+=a[i];
                h1=(h1*(n+1)+a[i])%M1;
                h2=(h2*(n+1)+a[i])%M2;
            } else {
                con+=b[i].fi;
                h1=(h1*(n+1)+b[i].fi)%M1;
                h2=(h2*(n+1)+b[i].fi)%M2;
            }
        }
        // if(!h.count(h1*(M1+1)+h2)) {
        //     for(int i=1;i<=n;i++) {
        //         if(b[i].fi==0) cerr<<":"<<a[i]<<' ';
        //         else cerr<<"="<<b[i].fi<<' ';
        //     }
        //     cerr<<endl;
        // }
        h[h1*(M1+1)+h2]=con;
        // h.emplace_back(tmp);
        return;
    }
    dfs(s+1,b);
    for(int rn=1;rn<=n;rn++) {             // above rk
        int rk=rn*n+s;
        vector<pii> c=b,d=b;
        for(int l=s;l>=1;l--) {
            if(d[l].se<=rk) d[l]=mp(s,rk);
            c=d;
            for(int r=s;r<=n;r++) {
                if(c[r].se<=rk) c[r]=mp(s,rk);
                // cerr<<s<<' '<<l<<' '<<r<<endl;
                // cerr<<c[r].se<<"   "<<rk<<' '<<c[1].fi<<endl;
                dfs(s+1,c);
            }
        }
    }
}

void solve() {
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    vector<pii> b(n+1);
    ans=0;
    h.clear();
    dfs(1,b);
    // sort(h.begin(),h.end());
    // cerr<<"ok"<<endl;
    // h.erase(unique(h.begin(),h.end()),h.end());
    for(auto pp:h) ans+=qpow(p,pp.se);
    cout<<ans<<endl;
}

};

int main() {
    freopen(FILENAME".in","r",stdin);
    freopen(FILENAME".out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T=1,C;
    cin>>C>>T;
    while(T--) p11::solve();
    return 0;
}

// g++ bird.cpp -o bird -O2 -Wall -Wextra -Wconversion -fsanitize=address
