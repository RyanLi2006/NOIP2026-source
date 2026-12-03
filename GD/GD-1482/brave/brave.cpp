#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5+5;
int c, T, n, q, a[N], x[N], ta[N], tx[N];
ll pre[N], b, y, t;
void solve() {
	cin >> n >> q;
	for(int i=1; i<=n; i++) cin >> a[i];
	for(int i=1; i<=n; i++) cin >> x[i];
	while(q--) {
		cin >> b >> y >> t;
		if(y>x[n]) {cout << b << ' '; continue;}
		int st = lower_bound(x+1, x+n+1, y)-x, l, r;
		bool dir = 1; l = st, r = st;
		for(int i=1; i<st; i++)
			tx[i] = x[i], ta[i] = a[i];
		tx[st] = y, ta[st] = 0;
		for(int i=st; i<=n; i++)
			tx[i+1] = x[i], ta[i+1] = a[i];
		while(t>0&&r-l+1<=n) {
			if((!dir&&l==1)||(dir&&r==n+1)) break;
			if(dir) {
				if(t<tx[r+1]-tx[r]) break;
				t -= tx[r+1]-tx[r];
				if(ta[r+1]<=b) b += ta[r+1], r++;
				else dir = 0;
			} else {
				if(t<tx[l]-tx[l-1]) break;
				t -= tx[l]-tx[l-1];
				if(ta[l-1]<=b) b += ta[l-1], l--;
				else dir = 1;
			}
		} cout << b << ' ';
	} cout << '\n';
} int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
