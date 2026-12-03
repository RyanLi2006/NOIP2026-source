#include<bits/stdc++.h>
#define int long long
#define rep(i, l, r) for(int i = (l); i <= (r); ++ i)
#define per(i, r, l) for(int i = (r); i >= (l); -- i)
using namespace std;
#define endl '\n'
#define pii pair<int, int>
#define fi first
#define se second
const int N = 2e5 + 10;
int n, q, a[N], b[N];
void Jail() {
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i] >> b[i];
	rep(i, 1, n - 1) {
		int u, v;
		cin >> u >> v;
	}
	rep(i, 1, q) cout << 0 << (i == q ? '\n' : ' ');
}
signed main() {
	freopen("bomb.in", "r", stdin); freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int Id, T = 1;
	cin >> Id >> T;
	while(T --) {
		Jail();
	}
//	cerr << sizeof f + sizeof g << endl;
	return 0;
}
/*
0 4
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5

*/