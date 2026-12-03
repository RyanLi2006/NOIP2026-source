#include <iostream>
#include <map>
using namespace std;
const int N = 5100, mod = 1e9 + 7;
int ans = 0, n, c, t;
string s;
map<string, bool> T;
int f[N][N], g[N], P[N * N], p, a[N];
inline int Add(int x, int y) {
	return (x += y), x >= mod ? x - mod : x;
}
void clear() {
	T.clear(); ans = 0;
}
int quick(int a, int b) {
	if(b == 0) return 1;
	if(b == 1) return a;
	int an = quick(a, b / 2);
	an = 1ll * an * an % mod;
	if(b & 1) an = 1ll * an * a % mod;
	return an;
}
void dfs(string s) {
	if(T.count(s)) return;
	T.insert({s, 1});
	int S = 0;
	for(int i = 1; i <= n; i ++) {
		int x = s[i] - '0';
		S += x;
	}
	ans = Add(ans, P[S]);
	string tmps = s;
	for(int i = 1; i <= n; i ++) {
		tmps = s;
		for(int j = i; j >= 1; j --) {
			tmps[j] = i + '0';
			dfs(tmps);
		}
		tmps = s;
		for(int j = i; j <= n; j ++) {
			tmps[j] = i + '0';
			dfs(tmps);
		}
	}
}
int main() {
//	freopen("D:\\P.in", "r", stdin);
//	freopen("D:\\P.out", "w", stdout);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(NULL);
	cin >> c >> t;
	while(t --) {
		cin >> n >> p;
		clear();
		s = " ";
		P[0] = 1;
		for(int i = 1; i <= n * n; i ++) P[i] = 1ll * P[i - 1] * p % mod;
		for(int i = 1; i <= n; i ++) {
			cin >> a[i], s += a[i] + '0';
		}
		dfs(s);
		cout << ans << '\n';
	}
}

