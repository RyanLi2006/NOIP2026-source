#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
int c, t, a[N], x[N];
int main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t --) {
		int n, q;
		memset(a, 0, sizeof a);
		memset(x, 0, sizeof x);
		map<ll, int> mp;
		cin >> n >> q;
		for (int i = 1; i <= n; i ++)
			cin >> a[i];
		for (int i = 1; i <= n; i ++)
			cin >> x[i], mp[x[i]] = a[i];
		while (q --) {
			ll b, y, r, l1, r1;
			bool f = true;
			map<ll, int> dl = mp;
			cin >> b >> y >> r;
			while (r --) {
				if (f) {
					y ++;
				}
				else {
					y --;
				}
				if (b >= dl[y]){
					b += dl[y];
					dl[y] = 0;
				}
				else {
					if (f)
						r1 = dl[y];
					else
						l1 = dl[y];
					f ^= 1;
				}
				if ((f && y >= x[n]) || (!f && y <= x[1]) || (b < r1 && b < l1))
					break;
			}
			cout << b << ' ';
		}
		cout << endl;
	}
	return 0;
}
