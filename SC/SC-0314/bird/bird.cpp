#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N = 5e3+50, mod = 1e9+7;
const int inf = 1e9;
inline int read() {
	int x = 0, f = 1;
	char c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-')f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x*f;
}
int n, p;
int a[N];
ll pw[N];
unordered_map<string, bool> vis;
vector<int> ans;
inline int get(string t) {
	int sum = 0, len = t.size();
	for (int i = 1; i < len; i++)
		sum += (t[i]);
	return sum;
}
ll qpow(int a, int b) {
	ll res = 0;
	while (b) {
		if (b & 1)res = res * a % mod;
		a = a*a % mod;
		b >>= 1;
	}
	return res;
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	read();
	int T = read();
	while (T--) {
		n = read(), p = read();
		memset(pw, 0, sizeof(pw));
		pw[0] = 1;
		for (int i = 1; i <= n * (n + 1); i++)pw[i] = 1LL * pw[i - 1] * p % mod;
		string s;
		for (int i = 1; i <= n; i++) {
			a[i] = read();
			s += (a[i]);
		}
		if (n <= 16) {
			s = " " + s;
			vis.clear();
			vis[s] = 1;
			ans.clear();
			ans.push_back(get(s));
			queue<string> q;
			q.push(s);
			while (!q.empty()) {
				string tmp = q.front();
				q.pop();
				for (int i = 1; i <= n; i++) {
					for (int r = i; r <= n; r++) {
						for (int l = 1; l <= i; l++) {
							if (l > r || l > i || r < i)continue;
							string t = tmp;
							for (int k = l; k <= r; k++)t[k] = (i);
							if (vis[t])continue;
//						cout << t << endl;
							vis[t] = 1, ans.push_back(get(t));
							q.push(t);
						}
					}
				}
			}
			ll res = 0;
			for (int v : ans)
				res = (res + pw[v]) % mod;
			cout << res << endl;
		} else {
			ll inv = qpow(p - 1, mod - 2);
			ll res = 1LL * (pw[n] - 1) * inv % mod;
			cout << res << endl;
		}

	}
	return 0;
}