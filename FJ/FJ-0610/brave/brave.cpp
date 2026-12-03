#include <bits/stdc++.h>
using namespace std;
const long long N = 5e5 + 5;
namespace subtask1to9 {
	void solve() {
		long long n, q; cin >> n >> q;
		vector<long long> a(n), x(n), vis(n), f(n);
		for(long long i = 0; i < n; i++) cin >> a[i];
		for(long long i = 0; i < n; i++) cin >> x[i];
		while(q--) {
			fill(vis.begin(), vis.end(), 0); fill(f.begin(), f.end(), 1);
			long long b, y, r; cin >> b >> y >> r;
			long long idx = upper_bound(x.begin(), x.end(), y) - x.begin(), dir = 1;
			if(idx == n) {
				cout << b << " ";
				continue;
			}
			r -= abs(y - x[idx]);
			//for(long long i = 0; i < n; i++) cout << f[i];
			while(r >= 0) {
				//cout << idx << "\n";
				if(!f[idx]) goto A;
				if(b < a[idx]) dir = -dir;
				else b += a[idx], f[idx] = 0;
				if(f[idx] && vis[idx]) break;
				vis[idx] = 1;
				A:;
				if(idx == n - 1 && dir == 1 || idx == 0 && dir == -1) break;
				r -= abs(x[idx] - x[idx + dir]);
				idx += dir;
				//cout << "y:" << r << " ";
			}
			cout << b << " ";
		}
		cout << "\n"; 
	}
	long long main() {
		long long T; cin >> T;
		while(T--) solve();
		return 0;
	}
}
namespace subtask15to17 {
	void solve() {
		long long n, q; cin >> n >> q;
		vector<long long> a(n), x(n), pre(n), hhh(n);
		for(long long i = 0; i < n; i++) cin >> a[i];
		for(long long i = 0; i < n; i++) cin >> x[i];
		pre[0] = hhh[0] = a[0];
		for(long long i = 1; i < n; i++)
			pre[i] = pre[i - 1] + a[i], hhh[i] = max(hhh[i - 1], a[i] - pre[i - 1]);
		//for(long long i = 0; i < n; i++) cout << hhh[i] << " ";
		while(q--) {
			long long b, y, r; cin >> b >> y >> r;
			auto endd = upper_bound(x.begin(), x.end(), y + r) - x.begin() + hhh.begin();
			long long hhhh = upper_bound(hhh.begin(), endd, b) - hhh.begin() - 1;
			//cout << endd - x.begin() << "\n";
			if(hhhh == -1) cout << b << " ";
			else cout << pre[hhhh] + b << " ";
		}
		cout << "\n";
	}
	long long main() {
		long long T; cin >> T;
		while(T--) solve();
		return 0;
	}
}
int main() {
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	long long c; cin >> c;
	if(c >= 1 && c <= 9) subtask1to9::main();
	if(c >= 15 && c <= 17) subtask15to17::main();
	return 0;
}
/*
[L,R]记录从 L 到 R 要多少初始攻击，能得到多少攻击，以及从(L+R)/2位置开始要多少攻击才可以打完 
merge(L,X,X,R)合并
*/
