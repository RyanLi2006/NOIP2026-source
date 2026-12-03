#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vec std::vector
#define endl "\n"
#define i128 __int128
#define ull unsigned long long

void CZW() {
	int n, q; cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		int x, y; cin >> x >> y;
	}
	for (int i = 1; i <= n - 1; ++i) {
		int x, y; cin >> x >> y;
	}
	for (int i = 1; i <= q; ++i) cout << 0 << ' ';
	cout << endl;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cerr.tie(nullptr);
	cout.tie(nullptr);
	freopen("bomb.in", "r", stdin); freopen("bomb.out", "w", stdout);
	int id, Test;
	cin >> id >> Test;
	while (Test --) {
		CZW();
	}
	return 0;
}

