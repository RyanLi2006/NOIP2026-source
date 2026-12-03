#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 100010;
const LL INF = 1e18;

LL a, b;
int pr[N], vis[N], pcnt;
int p[N], t[N], cnt;
LL ans;

void init() {
	for(int i = 2; i <= 100000; ++ i) {
		if(vis[i]) continue;
		pr[++ pcnt] = i;
		for(int j = i; j <= 100000; j += i)
			vis[j] = 1;
	}
}

LL q_pow(LL x, LL y) {
	LL s = 1;
	while(y) {
		if(y & 1) s = s * x;
		x = x * x;
		y >>= 1;
	}
	return s;
}

void dfs(int x, LL now) {
	if(x == cnt + 1) {
		LL r = (a / now + (a % now == 0 ? 0 : 1)) * now - a;
		ans = min(ans, (a + r) * (b + r) / now);
		return ;
	}
	for(int i = 0; i <= t[x]; ++ i)
		dfs(x + 1, now * q_pow(p[x], i));
}

void solve() {
	cin >> a >> b;
	if(a == b) {
		cout << a << '\n';
		return ;
	}
	int c = abs(a - b);
	for(int i = 1; i <= pcnt; ++ i) {
		if((c % pr[i]) != 0) continue;
		p[++ cnt] = pr[i];
		while(c % pr[i] == 0) {
			++ t[cnt]; c /= pr[i];
		}
	}
	if(c != 1) {
		p[++ cnt] = c; t[cnt] = 1;
	}
	ans = INF;
	dfs(1, 1);
	cout << ans << '\n';
	for(int i = 1; i <= cnt; ++ i) p[i] = t[i] = 0;
	cnt = 0;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T; cin >> c >> T;
	init();
	while(T --) solve();
	return 0;
}


/*

0 1
5 11


0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


0 4
1 1
1000 1
4 13
999 1000



0 3
1000000000 1
398999 1198999
900000001 999999991

*/


