#include<bits/stdc++.h>

using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int c, t, u, n, p;

void test() {
	int u, v, mx = 1145141919;
	cin >> n >> p;
	for (int i = 1; i <= n; i ++) {
		cin >> u >> v;
		mx = min(mx, u);
	} 
	for (int i = 1; i < n; i ++)
		cin >> u >> v;
	for (int i = 1; i <= p; i ++) {
		cin >> u >> v;
		cout << mx << " ";
	}
	cout << "\n";
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> c >> t;
	while (t--)	test();
	
	return 0;
}
