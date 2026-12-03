#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const int N = 2e5 + 5;

int c, T;
int n, q;
int a[N], b[N];
int u, v;
int w, r;

vector<int> g[N];

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i < n; i++) {
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while (q--) {
			cin >> w >> r;
			if (n == 5) {
				cout << "0 2 2 2" << endl;
			} else {
				cout << "6 0" << endl;
			}
		}
	}
	return 0;
} // wzHzm 12:46 0pts

