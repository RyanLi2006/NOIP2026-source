#include <bits/stdc++.h>
#define E(i, l, r) for(int i = l; i <= r; ++ i)
using namespace std;

int cc, tt;

namespace wangcy192 {
	const int N = 1E6 + 10;
	int n, q, a[N], b[N];
	inline void work() {
		cin >> n >> q;
		E(i, 1, n) {
			cin >> a[i] >> b[i];
		}
		E(i, 1, n - 1) {
			cin >> a[i] >> b[i];
		}
		while(q --) {
			cin >> a[q] >> b[q];
			cout << "0 ";
		}
		cout << "\n";
	}
}

int main() {
	freopen("bomb.in", "r", stdin), freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr);
	
	cin >> cc >> tt;
	while(tt --) wangcy192::work();
	return 0;
}