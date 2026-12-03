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
int c , T , n , q , a[maxn] , x[maxn] , lg[maxn] , pre[maxn] , nex[maxn] , maxx;
struct ST {
	int maxx[maxn][20];
	inline int getmaxx(int l , int r) {
		int k = lg[r - l + 1];
		return max(maxx[l][k] , maxx[r - (1 << k) + 1][k]);
	}
	inline void init() {
		for(int j = 1; j < 20; ++j) for(int i = 1; i + (1 << j) - 1 <= n; ++i) maxx[i][j] = max(maxx[i][j - 1] , maxx[i + (1 << (j - 1))][j - 1]);
	}
}pr , ne;
inline void work() {
	n = read() , q = read();
	pre[0] = nex[n + 1] = a[n + 1] = maxx = 0;
	for(int i = 1; i <= n; ++i) a[i] = read() , maxx = max(maxx , a[i]);
	for(int i = 1; i <= n; ++i) pre[i] = pre[i - 1] + a[i] , pr.maxx[i][0] = a[i] - pre[i - 1];
	for(int i = n; i >= 1; --i) nex[i] = nex[i + 1] + a[i] , ne.maxx[i][0] = a[i] - nex[i + 1];
	for(int i = 1; i <= n; ++i) x[i] = read();
	x[0] = -inf , x[n + 1] = inf;
	pr.init() , ne.init();
	while(q--) {
		int b = read() , y = read() , t = read();
		int r = lower_bound(x , x + n + 2 , y) - x , l = r - 1;
		if((b < a[l] && b < a[r]) || t < (x[r] - y)) {
			if(!q) writeh(b);
			else writek(b);
			continue;
		}
		if(b >= maxx) {
			r = upper_bound(x , x + n + 2 , y + t) - x - 1;
			if(!q) writeh(b + pre[r] - pre[l]);
			else writek(b + pre[r] - pre[l]);
			continue;
		}
		bool op = 1 , flag = 0;
		int now = y;
		while(t > 0) {
			if(op) {
				int ql = r , qr = upper_bound(x , x + n + 2 , now + t) - x - 1 , res = r - 1;
				if(qr < ql) break;
				while(ql <= qr) {
					int mid = (ql + qr) >> 1; 
					if(pr.getmaxx(r , mid) <= b - pre[r - 1]) ql = mid + 1 , res = mid;
					else qr = mid - 1;
				}
				if(res == r - 1) {
					if(flag) break;
					op ^= 1;
					t -= x[r] - now;
					now = x[r];
					flag = 1;
					continue;
				}
				if(res == n) {
					b += pre[n] - pre[r - 1];
					break;
				}
				b += pre[res] - pre[r - 1];
				r = res + 1;
				flag = 0;
				t -= x[r] - now;
				now = x[r];
				op ^= 1;
			}else {
				int qr = l , ql = lower_bound(x , x + n + 2 , now - t) - x , res = l + 1;
				if(qr < ql) break;
				while(ql <= qr) {
					int mid = (ql + qr) >> 1; 
					if(ne.getmaxx(mid , l) <= b - nex[l + 1]) qr = mid - 1 , res = mid;
					else ql = mid + 1;
				}
				if(res == l + 1) {
					if(flag) break;
					op ^= 1;
					t -= now - x[l];
					now = x[l];
					flag = 1;
					continue;
				}
				if(res == 1) {
					b += nex[1] - nex[l + 1];
					break;
				}
				b += nex[res] - nex[l + 1];
				l = res - 1;
				flag = 0;
				t -= now - x[l];
				now = x[l];
				op ^= 1;
			}
		}
		if(!q) writeh(b);
		else writek(b);
	}
}
signed main () {
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	c = read() , T = read();
	for(int i = 2; i < maxn; ++i) lg[i] = lg[i >> 1] + 1;
	while(T--) work();
	return 0;
}