#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		x = x * 10 + (ch - '0');
		ch = getchar();
	}
	return x * f;
}
const int N = 5e5 + 5, mod = 1e9 + 7;
int cc, tt, n, p, ans;
int a[N];
map<int, int> mp;
int sum_up(vector<int> s) {
	int ret = 0;
	for (int i = 0; i < n; ++i) ret += s[i];
	return ret;
}
int mul_up(vector<int> s) {
	int ret = 0;
	for (int i = 0; i < n; ++i) ret = ret * 10 + s[i];
	return ret;
}
int qmi(int x, int y) {
	int ret = 1;
	while (y) {
		if (y & 1) ret = ret * x % mod;
		x = x * x % mod, y >>= 1;
	}
	return ret;
}
void deep_seek(vector<int> s) {
	int ret = mul_up(s);
	if (mp[ret]) return;
	mp[ret] = 1;
	ans = (ans + qmi(p, sum_up(s))) % mod;
	for (int x = 1; x <= n; ++x) {
		for (int l = 1; l <= x; ++l)
			for (int r = x; r <= n; ++r) {
				vector<int> st;
				for (int i = 0; i < l - 1; ++i) st.push_back(s[i]);
				for (int i = l - 1; i < r; ++i) st.push_back(x);
				for (int i = r; i < n; ++i) st.push_back(s[i]);
				deep_seek(st);
			}
	}
}
vector<int> lst;
void deep_clean(int x) {
	if (x >= n) { mp[mul_up(lst)] = 0; return; }
	lst.push_back(1), deep_clean(x + 1);
	for (int i = 2; i <= n; ++i) lst[x] = i, deep_clean(x + 1);
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cc = read(), tt = read();
	while (tt --) {
		n = read(), p = read() % mod;
		for (int i = 1; i <= n; ++i) a[i] = read();
		vector<int> s;
		for (int i = 1; i <= n; ++i) s.push_back(a[i]);
		deep_seek(s);
		printf("%lld\n", (ans + mod) % mod);
		ans = 0;
		deep_clean(0);
	}
	return 0;
}

