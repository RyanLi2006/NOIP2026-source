#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
#define int long long
#define DEBUG(x, y) (cerr << #x << ":" << (x) << (y))

constexpr int MAXN = 5e3+10;
constexpr int MOD = 1e9 + 7;
int TC, T;
int n, P;
int a[MAXN];
int ans;
map<vector<int>, int> mp;
vector<int> v;

void clr() {
	ans = 0;
	vector<int>().swap(v);
	map<vector<int>, int>().swap(mp);
}

int mfp(int x, int y) {
	int res = 1;
	while (y) {
		if (y&1) res = (LL) res * x % MOD;
		y >>= 1;
		x = (LL) x * x % MOD;
	}
	return res;
}

int dfs(vector<int> v) {
	if (mp.find(v) != mp.end()) return mp[v];
	mp[v] = -1;
	int res = 0, cnt = 0;
	for (int p : v) cnt += p;
	res = mfp(P, cnt);
//	cerr << "p:";
//	for (int p : v)
//		cerr << p << " ";
//	cerr << endl;
//	DEBUG(mfp(P, cnt), endl);
	vector<int> nxt;
	for (int i = 1; i<=n; i++)
		for (int j = i; j<=n; j++) {
			for (int k = i; k<=j; k++) {
				nxt = v;
				for (int t = i; t<=j; t++)
					nxt[t-1] = k;
				if (mp.find(nxt) == mp.end())
					res = (res + dfs(nxt)) % MOD;
			}
		}
	return (mp[v] = res);
}

void solve1() {
	for (int i = 1; i<=n; i++)
		v.push_back(a[i]);
	ans = dfs(v);
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
//	freopen("bird3.in", "r", stdin);
//	freopen("myout.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> TC >> T;
	while (T--) {
		cin >> n >> P;
		clr();
		for (int i = 1; i<=n; i++) cin >> a[i];
		solve1();
		cout << ans << '\n';
	}
	return 0;
}
