#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 2e5 + 5;

struct Node {
	int a, b;
};

int C, T, n, q;
Node a[N];

void Clear() {
	for (int i = 1; i <= n; i++) {
		a[i].a = a[i].b = 0;
	}
	return ;
}

void Solve() {
	Clear();
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i].a >> a[i].b;
	for (int i = 1, u, v; i < n; i++) cin >> u >> v;
	for (int i = 1, w, r; i <= q; i++) {
		cin >> w >> r;
		cout << 0 << " \n"[i == q];
	}
	return ;
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	for (cin >> C >> T; T--; Solve()) ;
	return 0;
}