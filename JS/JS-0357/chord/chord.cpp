#include<bits/stdc++.h>
#define int long long
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define x first
#define y second
#define pb push_back
#define mkp make_pair
#define all(v) v.begin(),v.end()
#define debug(u) cerr<<#u<<' '<<u<<'\n';
using namespace std;
const int N = 1e6+5, mod = 998244353;
inline int cceil(int a,int b) {
    return (a+b-1)/b;
}
int findres(int a,int b) {
    if(b<a) swap(a,b);
    if(a==b) return a;
    if(b%a==0) return b;
    int cha=b-a;
    if(cha==1) return a*b;
    if(a<=cha) {
        int res=cha;
        for(int i=1;i<=cha/i;++i) {
            if(cha%i==0) {
                int ys1=cha/i,ys2=i;
                if(ys1>=a) res=min(res,ys1);
                if(ys2>=a) res=min(res,ys2);
            }
        }
        return res+cha;
    } else {
        int na=cceil(a,cha),nb=cceil(b,cha);
        return cha*findres(na,nb);
    }
}
void solve() {
    ll a,b; cin>>a>>b;
    cout<<findres(a,b)<<'\n';
}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,TT; cin>>c>>TT;
    while(TT--) solve();
    return 0;
}