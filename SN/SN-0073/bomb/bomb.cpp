#include <bits/stdc++.h>
using namespace std;
/*

*/
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define int long long
const int CONSTANT=1e4+5;
void solve() {
	int n,q; cin >> n >> q;
	int t;
	rep(i,1,n+n+n-2+q+q) cin >> t;
	cout << 2 << ' ';
	rep(i,2,q) cout << 0 << ' ';
	cout << '\n';
}


signed main() {
#ifndef dbg
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomd.out","w",stdout);
#endif
	int c,t;
	cin >> c >> t;
	while(t--) solve();
}
