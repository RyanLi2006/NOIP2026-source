#include<bits/stdc++.h>
#define int long long
#define rep(i, l, r) for(int i = (l); i <= (r); ++ i)
#define per(i, r, l) for(int i = (r); i >= (l); -- i)
using namespace std;
#define endl '\n'
#define pii pair<int, int>
#define fi first
#define se second
const int mod = 1e9 + 7;
int n, p, ans, pw[100005];
map<vector<int>, int> mp;
void dfs(vector<int> a) {
	if(mp[a]) return ;
	int sum = 0;
	rep(i, 1, n) sum += a[i];
	ans = (ans + pw[sum]) % mod; 
//	rep(i, 1, n) cout << a[i] << ' '; cout << endl;
	mp[a] = 1;
	rep(l, 1, n) {
		rep(r, l, n) {
			rep(x, l, r) {
				vector<int> b = a;
				rep(i, l, r) b[i] = x;
				if(mp[b] == 0) {
					dfs(b);
				}
			}
		}
	}
}
void Jail() {
	ans = 0;
	mp.clear();
	cin >> n >> p;
	pw[0] = 1;
	rep(i, 1, n * n) pw[i] = pw[i - 1] * p % mod;
	vector<int> a(n + 1);
	rep(i, 1, n) cin >> a[i];
//	mp[a[i]] = 1;
	dfs(a);
	cout << ans << endl;
}
signed main() {
	freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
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