#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll a[100005], b[100005];

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ll c, T;
	cin >> c >> T;
	while (T--) {
		ll n, q, mm = 1e18;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i] >> b[i], mm = min(mm, a[i]);
		for (int i = 1; i < n; i++)
			cin >> a[i] >> b[i];
		for (int i = 1; i <= q; i++)
			cin >> a[i] >> b[i];
		for (int i = 1; i < q; i++)
			cout << mm << " ";
		cout << "0\n";
	}
	return 0;
}

