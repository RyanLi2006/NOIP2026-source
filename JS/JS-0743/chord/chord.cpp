#include <bits/stdc++.h>
using namespace std;
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); i++)
#define DF(i, a, b) for (int i = (a); i >= (b); i--)
inline void chkmin(int& a, int b) { if (a > b) a = b; }
inline void chkmax(int& a, int b) { if (a < b) a = b; }

const int INF = 2e18;

void solve() {
    int a, b; cin>>a>>b;
    if(a==b) {cout<<a<<"\n";return;}
    int res=INF, d=llabs(a-b);
    int t=sqrt(d);
    auto work = [&](int g) {
        int x=g-a%g;
        if(x==g) x=0;
        chkmin(res,(__int128)(a+x)*(b+x)/g);
    };
    F(i,1,t) {
        if(d%i==0) {
            work(i);
            work(d/i);
        }
    }
    cout<<res<<"\n";
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c, te;cin>>c>>te;while(te--)solve();
    return 0;
}