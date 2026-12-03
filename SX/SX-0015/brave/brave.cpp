#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[500005], x[500005];
set<int>s;
unordered_map<int, int>p;
unordered_map<int, bool >vi;

int find(int b, int y, int t) {
	bool fx = 1;
	auto rit = s.lower_bound(y);
	auto lit = rit;
	lit--;
	while (t) {
		int l = *lit, r = *rit;
		if (p[l] > b && p[r] > b)
			break;
		if (y > r)
			break;

		if (fx) {
			if (vi[r])
				break;
			if (t < r - y)
				break;
			t -= (r - y);
			if (p[r] <= b) {
				vi[r] = 1;
				b += p[r];
				rit++;
				y = r;
			} else
				fx = 0;
		} else if (!fx) {
			if (vi[l])
				break;
			if (t < y - l)
				break;
			t -= (y - l);
			if (p[l] <= b) {
				vi[l] = 1;
				b += p[l];
				lit--;
				y = l;
			}
		}
	}
	return b;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		s.clear();
		p.clear();
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
			s.insert(x[i]);
			p[x[i]] = a[i];
		}

		while (q--) {
			vi.clear();
			int b, y, r;
			cin >> b >> y >> r;
			cout << find(b, y, r) << ' ';
		}
		cout << '\n';
	}
	return 0;
}
