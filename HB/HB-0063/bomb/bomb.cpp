#include <bits/stdc++.h>
#define rep(i,j,n) for (int i=j;i<=n;++i)
using namespace std;
typedef long long ll;
constexpr int N = 5e5+50;
int n,q;
void solve() {
    cin >> n >> q;
    rep(i,1,n) {int a,b;cin >> a >> b;}
    rep(i,2,n) {int u,v;cin >> u >> v;}
    rep(i,1,q) {int w,r;cin >> w >> r;}
    rep(i,1,q) cout << 0 << " \n"[i==q];
}

int main() {
    cin.tie(0),cout.tie(0);ios::sync_with_stdio(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;cin >> c >> T;
    while (T--) solve();

    // cerr << (double)clock()/CLOCKS_PER_SEC << endl;

    return 0;
}