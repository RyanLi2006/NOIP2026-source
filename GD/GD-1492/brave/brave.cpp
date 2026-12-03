#include<bits/stdc++.h>
#define int long long

using namespace std;

int c, t;
int n, q;
const int N = 6e5 + 55;
int a[N], x[N], s[N], d[N];

inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	
	while(ch < '0' || ch > '9') {
		if(ch == '-') f = -1;
		ch = getchar();
	}
	
	while(ch <= '9' && ch >= '0') {
		x = (x << 1) + (x << 3) + ch - 48;
		ch = getchar();
	}
	
	return x * f;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	while(t --) {
		n = read(), q = read();
		
		for(int i = 1; i <= n; i ++) {
			a[i] = read();
		}
		for(int i = 1; i <= n; i ++) {
			x[i] = read();
		}
		
		if(c >= 15 && c <= 17) {
			for(int i = 1; i <= n; i ++) {
				s[i] = a[i] + s[i - 1];
			}
			for(int i = 1; i <= n; i ++) {
				d[i] = max(d[i - 1], a[i] - s[i - 1]);
			}
			
			while(q --) {
				int b, y, r;
				b = read(), y = read(), r = read();
				
				int id1 = upper_bound(d + 1, d + 1 + n, b) - d;
				id1 --;
				int id2 = upper_bound(x + 1, x + 1 + id1, r + y) - x;
				id2 --;
				
				cout << b + s[id2] << ' ';
			}
			
			cout << '\n';
			
			continue;
		}
		
		while(q --) {
			int b, y, r;
			b = read(), y = read(), r = read();
			
			int id = upper_bound(x + 1, x + 1 + n, y) - x;
			int ll, rr;
//			cout << id << '\n';
			ll = id - 1;
			rr = id;
			
			int now = 1;
			
			while(1) {
//				cout << ll << ' ' << rr << '\n';
				if(a[ll] > b && a[rr] > b) {
					break;
				}
				
				if(now == 1) {
					if(rr == n + 1) break;
					r = r - x[rr] + y;
					if(r < 0) break;
					
					y = x[rr];
					
					if(b >= a[rr]) {
						b = b + a[rr];
						rr ++;
					} else {
						now = 0;
					}
				} else {
					if(ll == 0) break;
					r = r - y + x[ll];
					
					if(r < 0) break;
					
					y = x[ll];
					
					if(b >= a[ll]) {
						b = b + a[ll];
						ll --;
					} else {
						now = 1;
					}
				}
			}
			
			cout << b << ' ';
		}
		cout << '\n';
	}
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
