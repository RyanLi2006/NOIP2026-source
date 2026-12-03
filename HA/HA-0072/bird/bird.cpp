#include <bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i ++)
#define qep(i, a, b) for(int i = (a); i >= (b); i --)
#define fi first
#define se second
#define pb push_back
#define all(v) v.begin(),v.end()
#define ull unsigned long long
#define ll long long
using namespace std;

const int N = 5010;
const int M = 1000000007;
int cs, tt;
int n, m, a[N], p[N * N];
vector <vector<int>> ans;

void dfs(int step) {
	if(step == 5) return;
	vector <int> tmp;
	rep(i, 1, n) tmp.pb(a[i]);
	ans.pb(tmp); int b[10];
	rep(i, 1, n) b[i] = a[i];
	rep(l, 1, n) rep(r, l, n) {
		rep(x, l, r) {
			rep(i, l, r) a[i] = x;
			dfs(step + 1);
			rep(i, 1, n) a[i] = b[i];
		}
	}
} 

void solution() {
	cin >> n >> p[0];
	rep(i, 1, n * n) p[i] = p[i - 1] * p[0] % M;
	rep(i, 1, n) cin >> a[i];
	ans.clear(); dfs(0);
	sort(all(ans)); ans.erase(unique(all(ans)), ans.end());
	int sz = ans.size(), res = 0;
	rep(i, 0, sz - 1) {
		int sum = 0;
		for(int &j : ans[i]) sum += j;
		res += p[sum]; res %= M;
	}
	cout << res << '\n';
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> cs >> tt;
	while(tt --) solution();
	return 0;
}


