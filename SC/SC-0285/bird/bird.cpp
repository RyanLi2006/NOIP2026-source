#include<bits/stdc++.h>
#define cs const
#define LL long long

using namespace std;

cs int MAXN = 5000 + 7;
cs LL mod = 1e9 + 7;

int c, t;
int n, p, a[MAXN];
LL cnt[MAXN];

inline LL Pow(LL base, LL pw) {
	LL res = 1;
	while (pw) {
		if (pw & 1)	res = res * base % mod;
		base = base * base, pw >>= 1;
	}
	return res;
}

LL ans;
vector<int> cur;
inline void dfs(int ind, int pre) {
	if (ind == n + 1 || pre == n) {
		int sum = 0;
		for (int i = 0; i < (int)cur.size(); ++i)
			sum += cur[i];
		if ((int)cur.size() < n)
			sum += n * (n - cur.size());
		ans = (ans + Pow(p, sum)) % mod;
//		for (int i = 0; i < (int)cur.size(); ++i)
//			cout << cur[i] << ' ';
//		cout << " <<< one of seq\n";
		return;
	}
	if (a[ind] != pre && a[ind] < ind)
		cur.push_back(a[ind]), dfs(ind + 1, a[ind]), cur.pop_back();
	for (int i = min(pre, ind); i <= n; ++i)
		cur.push_back(i), dfs(ind + 1, i), cur.pop_back();
	return;
}

int main() {
#ifndef DEBUG
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
#endif
	cin >> c >> t;
	while (t--) {
		cin >> n >> p, ans = 0;
		for (int i = 1; i <= n; ++i)
			cin >> a[i];
		dfs(1, a[1]);
		cout << ans << '\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/