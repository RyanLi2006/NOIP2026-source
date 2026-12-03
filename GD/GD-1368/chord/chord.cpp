#include <bits/stdc++.h>

using namespace std;

#define int long long

const int M = sqrt ((int) (1e9));
const int INF = 1e18;

int cnt, p[M + 5];
int c, t, a, b, ans, l, x[M], k[M];

bool Is_prime (int s) {
	if (s == 1) return false;
	if (s == 2) return true;
	if (s % 2 == 0) return false;
	for (int i = 3; i * i <= s; i += 2)
		if (s % i == 0) return false;
	return true;
}

void dfs (int u, int val) {
	if (u > l) {
		int t = a / val + 1 - (a % val == 0);
		ans = min (ans, (t * val) / val * (t * val + b - a));
//		cout << val << "\n";
		return;
	}
	for (int i = 0; i <= k[u]; i ++) {
		if (i != 0) val *= x[u];
		dfs (u + 1, val);
	}
}

signed main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	
	cin >> c >> t;
	for (int i = 2; i <= M; i ++)
		if (Is_prime (i)) p[++ cnt] = i;
	
//	for (int i = 1; i <= cnt; i ++) cout << p[i] << " ";
//	cout << "\n";
	
	while (t --) {
		cin >> a >> b;
		if (a > b) swap (a, b);
		int s = b - a; l = 0; ans = INF;
		for (int i = 1; i <= cnt; i ++) {
			if (p[i] * p[i] > s) continue;
			if (s % p[i] != 0) continue;
			x[++ l] = p[i]; k[l] = 0;
			while (s % p[i] == 0) s /= p[i], k[l] ++;
		}
		if (Is_prime (s)) x[++ l] = s, k[l] = 1;
		
//		for (int i = 1; i <= l; i ++)
//			cout << x[i] << " " << k[i] << "\n";
			
		dfs (1, 1);
		cout << ans << "\n";
	}
	return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
