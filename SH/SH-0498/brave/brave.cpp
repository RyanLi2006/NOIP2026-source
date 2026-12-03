#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define repp(i, a, b) for (int i = (a); i < (b); i++)
#define per(i, a, b) for (int i = (a); i >= (b); i--)
#define perr(i, a, b) for (int i = (a); i > (b); i--)
#define max(a, b) (a > b ? a : b)
#define min(a, b) (a < b ? a : b)
inline int read(){
	char c = getchar(); int f = 1, res = 0;
	while (!isdigit(c)) { if (c == '-') f = -1; c = getchar(); }
	while (isdigit(c)) { res = res * 10 + c - '0'; c = getchar();}
	return f * res;
}

// ......

const int N = 5e5 + 10, INF = 1e18;
int n, q, s[N], s2[N], val[N];
struct point{
	int a, x;
}p[N];
void solve1(){
	// 多测不清空，亲人两行泪  不能用 memset 要手动清空 
	// O(NQ) 36 pts
	n = read(), q = read();
	rep(i, 1, n) p[i].a = read();
	rep(i, 1, n) p[i].x = read();
	p[0] = {-INF, -INF};
	p[n + 1] = {INF, INF};
	while (q--){
		int b = read(), y = read(), tim = read();
		int l = 0, r = n, pos = 0;		// 二分最靠右第一个坐标小于 y 的 
		while (l <= r){
			int mid = (l + r) / 2;
			if (p[mid].x > y) r = mid - 1;
			else l = mid + 1, pos = mid;
		}
		l = pos, r = pos + 1;
//		printf("%lld %lld\n", l, r);
		int dir = 1;		// 朝向 
		rep(i, 1, n){
//			printf("%lld %lld %lld %lld %lld %lld\n", l, r, y, dir, b, tim);
			if (tim < 0) break;
			if (dir == 1){
				tim -= p[r].x - y;
				y = p[r].x;
				if (tim < 0) break;
				if (b >= p[r].a){
					b += p[r].a;
					r++;
					continue;
				}
				else {
					dir = -1;
					tim -= y - p[l].x;
					y = p[l].x;
					if (tim < 0) break;
					if (b >= p[l].a){
						b += p[l].a;
						l--;
						continue;
					}
					else break;		// 两边都打不过 
				}
			}
			else {
				tim -= y - p[l].x;
				y = p[l].x;
				if (tim < 0) break;
				if (b >= p[l].a){
					b += p[l].a;
					l--;
//					printf("%lld\n", b);
					continue;
				}
				else {
					dir = 1;
					tim -= p[r].x - y;
					y = p[r].x;
					if (tim < 0) break;
					if (b >= p[r].a){
						b += p[r].a;
						r++;
						continue;
					}
					else break;		// 两边都打不过 
				}
			}
		}
		
		if (q > 0) printf("%lld ", b);
		else printf("%lld", b);
	}
	// 末尾换行 
	puts("");
}
void solvec(){
	// 多测不清空，亲人两行泪  不能用 memset 要手动清空 
	// 特殊性质 C 12 pts
	n = read(), q = read();
	rep(i, 1, n) p[i].a = read();
	rep(i, 1, n) p[i].x = read();
	p[0] = {-INF, -INF};
	p[n + 1] = {INF, INF};
	rep(i, 1, n) s[i] = s[i - 1] + p[i].a;
	rep(i, 1, n) s2[i] = p[i].a - s[i - 1];	
	rep(i, 1, n) val[i] = max(val[i - 1], s2[i]);
//	rep(i, 1, n) printf("%lld\n", val[i]);
	while (q--){
		int b = read(), y = read(), tim = read();
		y += tim;
		int l = 0, r = n, tg = 0;
		while (l <= r){
			int mid = (l + r) / 2;
			if (p[mid].x > y) r = mid - 1;
			else l = mid + 1, tg = mid;
		}
		l = 0, r = tg;
		int mx = 0;
		while (l <= r){
			int mid = (l + r) / 2;
			if (val[mid] > b) r = mid - 1;
			else l = mid + 1, mx = mid;
		}
		if (q > 0) printf("%lld ", b + s[mx]);
		else printf("%lld", b + s[mx]);
	}
	
	puts("");
}
void solve(int c){
	// 多测不清空，亲人两行泪 
	if (c == 0) solvec();
	else if (c <= 9) solve1();
	else if (c >= 15 && c <= 17) solvec();
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read(), t = read();
	while (t--) solve(c);
	return 0;
}

/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
