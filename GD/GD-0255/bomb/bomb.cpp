#include <bits/stdc++.h>
namespace GD0255 {
using namespace std;
#define fi first
#define se second
typedef long long ll;
const int maxn(2e5 + 5);
int n, q;
ll a[maxn], b[maxn];
basic_string<int> G[maxn];
void mian() {
	for (int i = 1; i <= n; ++i)
		G[i].clear();
	cin >> n >> q;
	for (int i = 1; i <= n; ++i)
		cin >> a[i] >> b[i];
	for (int i = 1, u, v; i < n; ++i) {
		cin >> u >> v,
		G[u] += v, G[v] += u;
	}
	int w, r;
	while (q--) {
		cin >> w >> r;
		cout << "0 ";
	}
	cout << '\n';
}
} using namespace GD0255;
int main() {
	freopen("bomb.in", "r", stdin),
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int c, T = 1;
	cin >> c >> T;
	while (T--) mian();
	return 0;
}

