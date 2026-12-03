#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5, M = 1e9;
int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while('0' > ch || ch > '9') {
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9') {
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}
int b, y, r;//b 攻击 y坐标 r时间 
int c, t, n, q, x[N], a[N], s[N];//x坐标 a攻击 s前缀 
int solve() { 
	int dire = 1, pos = lower_bound(x + 1, x + 1 + n, y) - x;
	if(pos == n + 1) return b;
	r -= (x[pos] - y);//判是不是一个都打不了 
	if(r < 0) return b;
	int ll, rr;
	if(b < a[pos]) dire ^= 1, ll = pos, rr = pos - 1;
	else ll = pos, rr = pos;
	while(r >= 0) {
//		cout << ll << " " << rr << endl;
		if((s[rr] - s[ll - 1] + b < a[rr + 1]) && (s[rr] - s[ll - 1] + b < a[ll - 1])) return s[rr] - s[ll - 1] + b;
		if(dire == 1) {
			if(rr == n) return b + s[rr] - s[ll - 1];
			if(s[rr] - s[ll - 1] + b >= a[rr + 1]) rr++;
			else {
				dire ^= 1;
			}
			r -= x[rr + 1] - x[rr];
		}
		else {
			if(ll == 1) return b + s[rr] - s[ll - 1];
			if(s[rr] - s[ll - 1] + b >= a[ll - 1]) ll--;
			else {
				dire ^= 1;
			}
			r -= x[ll] - x[ll - 1];
		}
	}
	return b + s[rr] - s[ll - 1];
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		n = read(), q = read();
		fill(s + 1, s + 1 + n, 0);
		s[0] = 0;
		for(int i = 1; i <= n; i++) a[i] = read(), s[i] = s[i - 1] + a[i];
		a[0] = a[n + 1] = 0x7f7f7f7f7f7f7f7f;
		for(int i = 1; i <= n; i++) x[i] = read(), x[i] += M;
		x[0] = 0, x[n + 1] = M * 2 + 1;
		for(int i = 1; i <= q; i++) {
			b = read(), y = read(), r = read();
			y += M;
			cout << solve() << " ";
		}
		puts("");
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
芙芙可爱捏 

0 1
6 6
8 1 1 1 1 1
-6 -4 -2 0 2 4
6 1000000000 1
6 1000000000 1
6 1000000000 2
5 1000000000 1000
6 1000000000 1000
7 1000000000 1000

*/