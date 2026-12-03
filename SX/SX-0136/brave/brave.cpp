#include <bits/stdc++.h>
using namespace std;
long long c, t;

struct s {
	long long x, g;
};

bool cmp(s x, s y) {
	return x.x < y.x;
}

int mx[2] = {1, -1};
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		long long n, q;
		cin >> n >> q;
		vector<s>v(n + 1);
		for (int i = 1; i <= n; i++) {
			cin >> v[i].g;
		}
		for (int i = 1; i <= n; i++) {
			cin >> v[i].x;
		}
		sort(v.begin() + 1, v.end(), cmp);
		while (q--) {
			long long b, z, r;
			cin >> b >> z >> r;
			long long L = 0, R = n, xx = 0;
			while (L <= R) {
				long long mid = (R + L) / 2;
				if (v[mid].x < z)
					xx = mid, L = mid + 1;
				else
					R = mid - 1;
			}
			if (xx == n && z > v[xx].x ) {
				cout << b << " ";
				continue;
			}
			map<long long, long long>mp;
			int cnt = 0;
			int bo = 0;
			xx++;
			for (; r > 0 && xx <= n && xx >= 1; ) {
				//cout << b << " " << z << " " << r << " " << xx << "\n";
				if (cnt == 2)
					break;
				if (!mp[xx]) {
					if (r - abs(v[xx].x - z) < 0)
						break;
					if (b < v[xx].g)
						r -= abs(v[xx].x - z),  z = v[xx].x, (bo == 0) ? bo = 1 : bo = 0, xx += mx[bo], cnt++;
					else {
						b += v[xx].g, r -= abs(v[xx].x - z), z = v[xx].x, mp[xx] = 1, xx += mx[bo], cnt = 0;
					}
				} else
					xx += mx[bo];
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}