#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;
typedef long long ll;
typedef pair<ll, ll> pii;

int c, T;
vector<ll> a;
void solve() {
	int n, q;
	cin >> n >> q;
	a.assign(n+1, 0);
	vector<ll> x(n+1);
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}

	if (c >= 15 && c <= 17) {
		vector<ll> sum(n+1), mx(n+1), nd(n+1);
		for (int i = 1; i <= n; i++) {
			sum[i] = sum[i - 1] + a[i];
			mx[i] = max(mx[i-1], a[i]);
			if (a[i] > mx[i-1]) {
				nd[i] = max(a[i]-sum[i-1], nd[i-1]);
			} else {
				nd[i] = nd[i-1];
			}
//			cout << nd[i] << " ";
		}
		while (q--) {
			ll b, y, rr;
			cin >> b >> y >> rr;
			if (y+rr < x[1]) {
				cout << b << " ";
				continue;
			}
			int hi = upper_bound(x.begin()+1, x.begin()+1+n, y+rr) - x.begin() - 1;
			int lo = 0;
			int res = 0;
			while (lo <= hi) {
				int mid = lo + hi >> 1;
				if (nd[mid] > b) {
					hi = mid - 1;
				} else {
					res = mid;
					lo = mid + 1;
				}
			}
			cout << b + sum[res] << (q == 0 ? "" : " ");
		}
		cout << "\n";
		return;
	}


	while (q--) {	
		ll b, y, rr;
		cin >> b >> y >> rr;
		int idx = lower_bound(x.begin() + 1, x.begin()+1+n, y) - x.begin() - 1;
		int d = 1;
		int fst = 1;
//		cout << idx << "\n";
		vector<int> vis(n+1);
		while (rr > 0) {
			int nxt = idx + d;
//			cout << rr << "!\n";
			if (nxt < 1 || nxt > n) break;
			if (fst) {
				if (abs(x[nxt] - y) > rr) break;
				rr -= abs(x[nxt] - y);
				fst = 0;
			} else {
				if (abs(x[idx] - x[nxt]) > rr) break;
				rr -= abs(x[idx] - x[nxt]);
			}

			if (!vis[nxt]) {
				if (b >= a[nxt]) b += a[nxt], vis[nxt] = 1;
				else d = -d;
			}

			idx = nxt;
		}
		cout << b << (q == 0 ? "" : " ");
	}

	cout << "\n";

}
/*

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1

*/
int main() {

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> T;
	while (T--) solve();

	return 0;
}

