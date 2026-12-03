#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll read() {
	ll n = 0 ,f = 1; char c = getchar();
	while (c < '0' || c > '9') f = (c == '-') ? -f : f ,c = getchar();
	while (c >= '0' && c <= '9') n = n * 10 + c - '0' ,c = getchar();
	return n * f;
}
template<class T> inline void chkmn(T &x ,T y) { if (y < x) x = y; }
template<class T> inline void chkmx(T &x ,T y) { if (y > x) x = y; }

const int N = 5e5 + 10 ,M = 20;

int n ,q;
int a[N] ,d[N] ,vis[N];
ll s[N] ,sta[N][M] ,stb[N][M];

ll qrya(int l ,int r) {
	int k = __lg(r - l + 1);
	return max(sta[l][k] ,sta[r - (1 << k) + 1][k]);
}
ll qryb(int l ,int r) {
	int k = __lg(r - l + 1);
	return max(stb[l][k] ,stb[r - (1 << k) + 1][k]);
}

ll Solve(int l ,int r ,ll b ,int x ,ll t ,int dir) {
//	printf("%d %d %lld %d %lld %d\n",l, r ,b ,x ,t ,dir);
	if (dir) {
		int L = r + 1 ,R = n ,p = n + 1;
		while (L <= R) {
			int mid = L + R >> 1;
			if (d[mid] - x > t || b - s[r] < qrya(r + 1 ,mid)) p = mid ,R = mid - 1;
			else L = mid + 1;
		}
		if (vis[p] == q) return b;
		vis[p] = q;
//		if (p == r + 1) return b;
		b += s[p - 1] - s[r];
		if (p == n + 1) return b;
		return Solve(l ,p - 1 ,b ,d[p] ,t - (d[p] - x) ,0);
	} else {
		int L = 1 ,R = l - 1 ,p = 0;
		while (L <= R) {
			int mid = L + R >> 1;
			if (x - d[mid] > t || b + s[l - 1] < qryb(mid ,l - 1)) p = mid ,L = mid + 1;
			else R = mid - 1;
		}
//		printf("p:%d\n",p);
		if (vis[p] == q) return b;
		vis[p] = q;
		b += s[l - 1] - s[p];
		if (p == 0) return b;
		return Solve(p + 1 ,r ,b ,d[p] ,t - (x - d[p]) ,1);
	}
}

void solve() {
	n = read() ,q = read();
	for (int i = 0;i <= n + 1;i++) vis[i] = q + 1;
	for (int i = 1;i <= n;i++) a[i] = read() ,s[i] = s[i - 1] + a[i];
	for (int i = 1;i <= n;i++) d[i] = read();
	for (int i = 1;i <= n;i++) sta[i][0] = a[i] - s[i - 1] ,stb[i][0] = a[i] + s[i];
	for (int i = 1;(1 << i) <= n;i++) for (int j = 1;j + (1 << i) - 1 <= n;j++) {
		sta[j][i] = max(sta[j][i - 1] ,sta[j + (1 << i - 1)][i - 1]);
		stb[j][i] = max(stb[j][i - 1] ,stb[j + (1 << i - 1)][i - 1]);
	}
	while (q--) {
		int b = read() ,y = read(); ll r = read();
		int p = lower_bound(d + 1 ,d + 1 + n ,y) - d;
		printf("%lld ",Solve(p ,p - 1 ,b ,y ,r ,1));
	}
	puts("");
}

int main() {
	freopen("brave.in" ,"r" ,stdin);
	freopen("brave.out" ,"w" ,stdout);
	int c = read() ,T = read();
	while (T--) solve();
	return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

2 2 2 2 2 3
*/
