#include <bits/stdc++.h>
#define int long long
#define N 500005
using namespace std;
struct node {
	int a, x;
}z[N]; 
int b[N], y[N], r[N], n, q;
bool flag[N];//1 means x is dead
int ans;
void mol(int dir, int str, int nowx, int ltime) {
//	cerr << nowx << "\n";
	int t = 0;
	for (int i = 0; i <= n; i ++) {
		if (z[i].x <= nowx && z[i + 1].x > nowx) {
			t = i;
			break;
		}
	}
//	cerr << "t" << t << "\n";
	if (dir == 1) {
		if (z[t + 1].a > str) {//run
			if (ltime - z[t + 1].x + nowx >= 0)
				mol(-dir, str, z[t + 1].x, ltime - z[t + 1].x + nowx);
			else
				ans = str;
		}
		if (z[t + 1].a <= str) {//beat it
//			cerr << "no";
			if (flag[t + 1] == false) {
//					cerr << "ab" << ltime << " " << t << " " << z[t + 1].a << nowx << " ";
				flag[t + 1] = true;
				if (ltime - z[t + 1].x + nowx >= 0)
					mol(dir, str + z[t + 1].a, z[t + 1].x, ltime - z[t + 1].x + nowx);
				else
					ans = str;
			} else {
				if (ltime - z[t + 1].x + nowx >= 0) 
					mol(dir, str, z[t + 1].x, ltime - z[t + 1].x + nowx);
				else
					ans = str;
			}
			
		}/**/
	} else {
		if (z[t].a > str) {//run
		
			if (ltime + z[t].x - nowx >= 0)
				mol(-dir, str, z[t].x, ltime - nowx + z[t].x);
			else
				ans = str;
		}
		if (z[t].a <= str) {//beat it
			if (flag[t] == false) {
				flag[t] = true;
				if (ltime + z[t].x - nowx >= 0)
					mol(dir, str + z[t].a, z[t].x, ltime - nowx + z[t].x);
				else
					ans = str;
			} else {
				if (ltime + z[t].x - nowx >= 0) 
					mol(dir, str, z[t].x, ltime - nowx + z[t].x);
				else
					ans = str;
			}
		}
	}
	/**/
	return;
}
bool cmp(node l, node r) {
	return l.x < r.x;
}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) {
		cin >> z[i].a;
	}
	for (int i = 1; i <= n; i ++) {
		cin >> z[i].x;
	}
	z[0].x = -1e9, z[n + 1].x = 1e9;
	sort(z + 1, z + n + 1, cmp);
	for (int i = 1; i <= q; i ++) {
		cin >> b[i] >> y[i] >> r[i];
	}
	for (int i = 1; i <= q; i ++) {
		mol(1, b[i], y[i], r[i]);
		cout << ans << " ";
		for (int j = 1; j <= n; j ++) {
			flag[j] = false;
		}
	}
	cout << "\n";
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t --) solve();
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
*/
