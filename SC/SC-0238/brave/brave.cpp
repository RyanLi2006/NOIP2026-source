#include <bits/stdc++.h>
#define int long long
const int MAXN = 5e5 + 20;
const int INF = 1e18;
void gtmin(int& p, int q) { p = std::min(p, q); }
void gtmax(int& p, int q) { p = std::max(p, q); }

int CASENUMBER, Q;

int n, q;
int val[MAXN], pos[MAXN];
int presumval[MAXN];
int st, lav, L, R, dir, t;
int nedr[MAXN], nedl[MAXN];
void init() {
	scanf("%lld %lld", &n, &q);
	for (int i = 1; i <= n; i++) scanf("%lld", &val[i]), nedl[i] = -1;
	for (int i = 1; i <= n; i++) scanf("%lld", &pos[i]), nedr[i] = -1;
	
	presumval[0] = 0;
	for (int i = 1; i <= n; i++) presumval[i] = presumval[i - 1] + val[i];
}

int valquery(int l, int r) { 
	if (l > r) return 0;
	
	if (l > 1) return presumval[r] - presumval[l - 1]; 
	else return presumval[r];
}

bool firstblood() {
	/*找到右手第一个要打的*/
	int firstrightpos = (std::upper_bound(pos + 1, pos + n + 1, st) - (pos));
	if (firstrightpos <= n && val[firstrightpos] <= lav) { 
		L = firstrightpos, R = firstrightpos, lav += val[firstrightpos], dir = 1, t -= pos[firstrightpos] - st;
		if (t < 0) lav -= val[firstrightpos];
		return t > 0;
	} else if (firstrightpos > n) return false; // 一路向北
	/*右手打不了打左手*/
	else if (firstrightpos > 1 && val[firstrightpos - 1] <= lav) {
		L = firstrightpos - 1, R = firstrightpos - 1, lav += val[firstrightpos - 1], dir = 0, t -= pos[firstrightpos] - st + pos[firstrightpos] - pos[firstrightpos - 1];
		if (t < 0) lav -= val[firstrightpos - 1];
		return t > 0;
	} else return false;
}

bool checkr(int needR, int r) {
	return valquery(L + 1, r) >= needR;
}
int findr(int needR) {
	int l = L + 1, r = n + 1;
	int ansfind = INF;
	while (l < r) {
		int mid = l + (r - l) / 2;
		if (checkr(needR, mid)) { gtmin(ansfind, mid); r = mid; }
		else l = mid + 1;
	}
	if (ansfind - 1 > L && checkr(needR, ansfind - 1)) ansfind--;
	return ansfind;
}

bool checkl(int needL, int l) {
	return valquery(l, L - 1) >= needL;
}
int findl(int needL) {
	int l = 0, r = L - 1;
	int ansfind = 0;
	while (l < r) {
		int mid = (l + r + 1) / 2;
		if (checkl(needL, mid)) { gtmax(ansfind, mid); l = mid; }
		else r = mid - 1;
	}
	if (ansfind + 1 < L && checkl(needL, ansfind + 1)) ansfind++;
	return ansfind;
}

void howdareyou() {
	for (int i = 1; i < L; i++) {
		int needR = val[i] - (lav + valquery(i + 1, L - 1));
		if (needR <= 0) nedr[i] = L;
		else nedr[i] = findr(needR);
	}
	
	for (int i = L + 1; i <= n; i++) {
		int needL = val[i] - (lav + valquery(L + 1, i - 1));
		if (needL <= 0) nedl[i] = L;
		else nedl[i] = findl(needL);
	}
}

/*直接 nq 暴力*/
void solve1() {
while (q--) {
	/*处理起始信息*/
	scanf("%lld %lld %lld", &lav, &st, &t); dir = 1;
	if(!firstblood()) { printf("%lld ", lav); continue; }
	
	/*处理每个位置的参数*/
	howdareyou();
//	for (int i = 1; i <= n; i++) printf("%lld ", nedl[i]); printf("\n");
//	for (int i = 1; i <= n; i++) printf("%lld ", nedr[i]); printf("\n");
	
	while (L >= 1 && R <= n && t >= 0) {
	/*动不了了*/
	if (nedl[R + 1] < L && nedr[L - 1] > R) break;
		
	/*向右移动*/
	if (dir) {
		while (R < n && nedl[R + 1] >= L && t - (pos[R + 1] - pos[R]) >= 0) { R++; lav += val[R]; t -= (pos[R] - pos[R - 1]); }
		if (R == n) break;
		if (t < 0 || t - (pos[R + 1] - pos[R]) < 0) break;
		/*转向*/
		t -= 2 * (pos[R + 1] - pos[R]);
		dir = 0;
	} 
	/*向左移动*/
	else {
		while (L > 1 && nedr[L - 1] <= R && t - (pos[L] - pos[L - 1]) >= 0) { L--; lav += val[L]; t -= (pos[L + 1] - pos[L]); }
		if (L == 1) break;
		if (t < 0 || t - (pos[L] - pos[L - 1]) < 0) break;
		
		/*转向*/
		t -= 2 * (pos[L] - pos[L - 1]);
		dir = 1;
	}
	}
	printf("%lld ", lav);
}
	printf("\n");
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld %lld", &CASENUMBER, &Q);
	while (Q--) {
		init();
		solve1();
	}
	
	return 0;
}

/*
0 1
6 2
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000
2 -7 1000
*/