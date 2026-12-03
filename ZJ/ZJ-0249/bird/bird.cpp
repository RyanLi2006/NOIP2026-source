#include <bits/stdc++.h>
#define int long long
using namespace std;
const int md = 1e9 + 7;
int n, p, a[50], b[50], c[50], ans;
int pxz, T;
int qpow(int a, int b) {
	int ans = 1;
	while(b) {
		if(b & 1) ans = ans * a % md;
		a = a * a % md;
		b >>= 1;
	}
	return ans;
}
int cnt, d[50], vis[50];
bool flg;
struct node {
	int l, r, k;
}e[50];
void dfs2(int x) {
	if(flg) return;
	if(x == cnt + 1) {
		for(int i = 1; i <= n; i++) d[i] = a[i];
//		for(int i = 1; i <= cnt; i++) cout << c[i] << " "; cout << "\n";
		for(int i = 1; i <= cnt; i++) {
			for(int j = e[c[i]].l; j <= e[c[i]].r; j++) d[j] = e[c[i]].k;
		}
		for(int i = 1; i <= n; i++) if(d[i] ^ b[i]) return;
		
		flg = 1;
		return;
	}
	for(int i = 1; i <= cnt; i++) {
		if(vis[i]) continue;
		vis[i] = 1;
		c[x] = i;
		dfs2(x + 1);
		vis[i] = 0;
	}
}
bool chk() {
//	for(int i = 1; i <= n; i++) c[i] = a[i];
//	for(int i = 1; i <= n; i++) {
//		if(b[i] == 0 && a[i] != 0) return 0;
//		if(c[i] ^ b[i]) {
//			for(int j = min(i, b[i]); j <= max(i, b[i]); j++) c[j] = b[i];
//		}
//	}
//	for(int i = 1; i <= n; i++) if(c[i] ^ b[i]) return 0;
	cnt = 0;
	flg = 0;
	for(int i = 1; i <= n; i++) {
		if(b[i] == 0 && a[i] != 0) return 0;
		if(a[i] ^ b[i]) {
			e[++cnt].l = min(i, b[i]), e[cnt].r = max(i, b[i]), e[cnt].k = b[i];
		}
	}
	dfs2(1);
	return flg;
}
void dfs(int x) {
	if(x == n + 1) {
		if(chk()) {
			int s = 0;
			for(int i = 1; i <= n; i++) s += b[i];
//			for(int i = 1; i <= n; i++) cout << b[i] << " "; cout << "\n";
			(ans += qpow(p, s)) %= md; 
		}
		return;
	}
	for(int i = 0; i <= n; i++) {
		b[x] = i;
		dfs(x + 1);
	}
}
void sub1() {
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	dfs(1);
//	e[1].l = 1, e[1].r = 1, e[1].k = 1;
//	e[3].l = 2, e[3].r = 3, e[3].k = 2;
//	cnt = 3;
//	dfs2(1);
	cout << ans << "\n";
}
/*
0 1
3 1
2 1 0
*/
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> pxz >> T;
	while(T--) {
		if(pxz <= 2) sub1();
	}
	return 0;
}
/*
最后8分钟，我想享受最后一刻。没有惊天动地的成绩，我只想安安静静的接受自己OI生涯的落幕。
开局1个半小时才做出T1，我就已经得知结局。T2 没什么思路，拼拼凑凑打了暴力，只剩1个小时多一点了。开T3，却连最简单的暴力都调不出来，T4 我已经没有了写下去的勇气。
2022-2026 8场正赛，我想它们教给我唯一的事情就是学会接受一切吧。
所以，最后的最后，好好说句再见吧.
Goodbye,panxz2009!
*/
