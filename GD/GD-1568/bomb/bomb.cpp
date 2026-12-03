#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 200010;
int c, t, n, q, a[N], b[N], p;
vector<int> v[N];
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0),
	cin.tie(0), cin >> c >> t;
	while (t -- && cin >> n >> q){
		for (int i = 1; i <= n; i ++)
			cin >> a[i] >> b[i];
		for (int i = 1, x, y; i < n; i ++)
			cin >> x >> y, v[x].push_back(y), v[y].push_back(x);
		sort(a + 1, a + n + 1);
		int w, r;
		while (q -- && cin >> w >> r)
			cout << (w + r / 2 >= n ? 0 : a[n]) << ' ';
		cout << '\n';
	}return 0;
}
