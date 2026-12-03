#include <bits/stdc++.h>
using namespace std;
int c;
int t;
bool vis[500005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		long long n;
		long long q;
		cin >> n >> q;
		vector<long long> v1;
		vector<long long> v2;
		for (int i = 1; i <= n; i++) {
			long long a;
			cin >> a;
			v1.push_back(a);
		}
		for (int i = 1; i <= n; i++) {
			long long a;
			cin >> a;
			v2.push_back(a);
		}
		for (int p = 0; p < q; p++) {
			memset(vis, 0, sizeof(vis));
			long long b;
			long long r;
			long long y;
			cin >> b >> y >> r;
			if (v2[n - 1] < y) {
				cout << b << " ";
				continue;
			}
			long long x;
			for (int i = 0; i < n; i++ ) {
				if (v2[i] > y) {
					x = i;
					break;
				}
			}
			while ((r -= abs(v2[x] - y) >= 0) && x >= 0 && x < n) {
				y = v2[x];
				if ((v1[x] <= b) && vis[x] == 0) {
					vis[x] = 1;
					b += v1[x];
					x++;
				} else if ((v1[x] > b) && vis[x] == 0) {
					x--;
				} else {
					x++;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}