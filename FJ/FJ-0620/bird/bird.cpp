#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
inline int rd() {
	int f = 1, x = 0; char c = getchar();
	while(c < '0' || c > '9') {
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = (x << 3) + (x << 1) + (int)(c - '0');
		c = getchar();
	} return f * x;
}
map <vector <int>, int> mp;
vector <int> mi;
int dfs(vector <int> now, int n) {
	if(mp[now]) return 0;
	else {
		vector <int> nw = now;
//		for(int i = 1;i <= n;i++) cout << now[i] << " "; puts("");
		mp[now] = 1;
		int sum = 0, res = 0;
		for(int i = 1;i <= n;i++) sum += now[i];
		res += mi[sum]; res %= mod;
		for(int len = 1;len <= n;len++) 
			for(int i = 1;i <= n - len + 1;i++)
				for(int x = i;x <= i + len - 1;x++){
					for(int k = i;k <= i + len - 1;k++) nw[k] = x;
					res += dfs(nw, n); res %= mod;
					for(int k = i;k <= i + len - 1;k++) nw[k] = now[k];
				}
		return res;
	}
}
void init(int n, int p) {
	mi.resize(n * n + 10, 1);
	mi[0] = 1;
	for(int i = 1;i <= n * n;i++) mi[i] = mi[i - 1] * p % mod;
}
void solve1() {
	int n = rd(), p = rd(); vector <int> a(n + 1);
	for(int i = 1;i <= n;i++) a[i] = rd();
	init(n, p);
	cout << dfs(a, n) << "\n";
	return;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c = rd(), t = rd();
	if(0 <= c && c <= 2) while(t--) solve1();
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

