#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e6 + 100 , mod = 1e9 + 7 , inf = 1e18;
const double eps = 1e-6;
inline int read() {
	int x = 0 , f = 1;
	char ch = getchar();
	while(ch > '9' || ch < '0') {
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9') {
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}
inline void write(int x) {
	if(x < 0) x = -x , putchar('-');
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}
inline void writek(int x) {
	write(x);
	putchar(' ');
}
inline void writeh(int x) {
	write(x);
	putchar('\n');
}
int c , T , n , p , a[maxn] , pw[maxn];
map<string , int> vis;
inline void dfs(string s) {
	if(vis.count(s)) return ;
	int len = 0;
	for(int i = 0; i < n; ++i) len += s[i] - '0';
	vis[s] = len;
	string last = s;
	for(int l = 1; l <= n; ++l) {
		for(int k = l; k <= n; ++k) {
			for(int r = l; r <= n; ++r) {
				s[r - 1] = k + '0';
				if(r >= k) dfs(s);
			}
			s = last;
		}
	}
}
inline void work() {
	vis.clear();
	n = read() , p = read();
	string s;
	int ans = 0;
	for(int i = 1; i <= n; ++i) a[i] = read() , s += a[i] + '0';
	pw[0] = 1;
	for(int i = 1; i <= n * n; ++i) pw[i] = pw[i - 1] * p % mod;
	dfs(s);
	for(auto now:vis) ans = (ans + pw[now.second]) % mod;
	writeh(ans);
}
signed main () {
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	c = read() , T = read();
	while(T--) work();
	return 0;
}