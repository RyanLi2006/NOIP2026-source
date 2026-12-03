#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int rd() {
	int x=0, f=1; char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch>='0'&&ch<='9') {
		x = (x << 1) + (x << 3) + (ch - '0');
		ch = getchar();
	}
	return x * f;
}
inline void write(int x) {
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10); putchar(x % 10 + '0');
}
inline void wt(int x,char ch) {
	write(x);
	putchar(ch);
}
/*
10 2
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
int n, q;
const int N = 1e6+7;
int a[N], x[N], sum[N];
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid = rd(), t = rd();
	if(cid >= 10 && cid <= 12) {
		while(t--) {
			n = rd(), q = rd();
			for(int i=1;i<=n;i++) a[i] = rd();
			for(int i=1;i<=n;i++) sum[i] = sum[i-1] + a[i];
			for(int i=1;i<=n;i++) x[i] = rd();
			x[0] = -1e18, x[n+1] = 1e18;
			a[0] = 1e18, a[n+1] = 1e18;
			while(q--) {
				int b = rd(), y = rd(), r = rd();
				int B = b;
				int rx = lower_bound(x+1,x+n+1,y) - x;
				int lx = rx - 1;
				int type = 1;
	//			cerr << lx << " " << rx << "\n";
				while(1) {
					if(r < 0) break; 
					if(type && rx == n+1) break;
					if(!type && lx == 0) break;
					if(b >= 30) {
						if(type) {
							int L = rx, R = n, res = 0;
							while(L <= R) {
								int mid = (L + R) / 2;
								if(x[mid] - y <= r) L = mid + 1, res = sum[mid] - sum[rx-1];
								else R = mid - 1;
							}
							b += res;
						} else {
							int L = 1, R = lx, res = 0;
							while(L <= R) {
								int mid = (L + R) / 2;
								if(y - x[mid] <= r) R = mid - 1, res = sum[lx] - sum[mid-1];
								else L = mid + 1;
							}
							b += res;
						}
						break;
					}
					if(type) {
						r -= x[rx] - y;
						y = x[rx];
						if(r < 0) break;
						if(a[rx] <= b) b += a[rx], rx++;
						else {
							r -= y - x[lx];
							y = x[lx];
							if(r < 0) break;
							type = 0;
							if(b < a[lx]) break;
						}
					} else {
						r -= y - x[lx];
						y = x[lx];
						if(r < 0) break;
						if(a[lx] <= b) b += a[lx], lx--;
						else {
							r -= x[rx] - y;
							y = x[rx];
							if(r < 0) break;
							type = 1;
							if(b < a[rx]) break;
						}
					}
				}
				wt(b,' ');
			}
			putchar('\n');
		}
		return 0;
	}
	while(t--) {
		n = rd(), q = rd();
		for(int i=1;i<=n;i++) a[i] = rd();
		for(int i=1;i<=n;i++) x[i] = rd();
		x[0] = -1e18, x[n+1] = 1e18;
		a[0] = 1e18, a[n+1] = 1e18;
		while(q--) {
			int b = rd(), y = rd(), r = rd();
			int rx = lower_bound(x+1,x+n+1,y) - x;
			int lx = rx - 1;
			int type = 1;
//			cerr << lx << " " << rx << "\n";
			while(1) {
				if(r < 0) break; 
				if(type && rx == n+1) break;
				if(!type && lx == 0) break;
				if(type) {
					r -= x[rx] - y;
					y = x[rx];
					if(r < 0) break;
					if(a[rx] <= b) b += a[rx], rx++;
					else {
						r -= y - x[lx];
						y = x[lx];
						if(r < 0) break;
						type = 0;
						if(b < a[lx]) break;
					}
				} else {
					r -= y - x[lx];
					y = x[lx];
					if(r < 0) break;
					if(a[lx] <= b) b += a[lx], lx--;
					else {
						r -= x[rx] - y;
						y = x[rx];
						if(r < 0) break;
						type = 1;
						if(b < a[rx]) break;
					}
				}
			}
			wt(b,' ');
		}
		putchar('\n');
	}
	return 0;
}
