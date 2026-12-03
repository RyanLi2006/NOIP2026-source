#include <bits/stdc++.h>
using namespace std;

using ui  = unsigned;
using ll  = long long;
using ull = unsigned long long;
using ld  = long double;
#define rep(i, l, r) for(int i = (l); i <= (r); ++i)
#define per(i, l, r) for(int i = (l); i >= (r); --i)
#define repn(i, n)   for(int i =  0 ; i <  (n); ++i)
#define SIZ(x) (int((x).size()))
#define ALL(x) (x).begin(), (x).end()
#define fir first
#define sec second

int tc;
ll a,b;

void solve() {
    cin>>a>>b;
    if(a==b)return cout<<a<<'\n',void();
    if(a>b)swap(a,b);
    ll d=b-a,ans=a*b;
    auto nxt=[&](ll x,ll g){return ((x-1)/g+1)*g;};
    auto chk=[&](ll g){
        ll aa=nxt(a,g),bb=nxt(b,g);
        ans=min(ans,aa/g*bb);
    };
    for(int i=1;i*i<=d;++i)if(d%i==0)chk(i),chk(d/i);
    cout<<ans<<'\n';
}

signed main() {
    freopen("chord.in",  "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> tc >> T;
    while (T --> 0) solve();
    return 0;
}
