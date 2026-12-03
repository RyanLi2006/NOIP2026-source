#include <bits/stdc++.h>
using namespace std;
#define int long long

char buf[1 << 21], *p1, *p2;
char gc() {
	if (p1 == p2) {
		p1 = buf;
		p2 = buf + fread(buf, 1, 1 << 21, stdin);
		if (p1 == p2) {
			return EOF;
		}
	}
	return *p1++;
}

int read() {	
	char ch = gc();
	int res = 0, f = 1;
	
	while (ch < '0' || ch > '9') {
		if (ch == '-') {
			f = -1;
		}
		ch = gc();
	}
	
	while (ch >= '0' && ch <= '9') {
		res = res * 10 + ch - '0';
		ch = gc();
	}
	return res * f;
}

int n, q, a[500005], x[500005], b[500005], y[500005], r[500005], killed[500005];

//int treez[500005], treef[500005];
//int lowbit(int x) {
//	return x & -x;
//}
//
//void add(int tree[500005], int x, int y) {
//	while (x <= n) {
//		tree[x] += y;
//		x += lowbit(x);
//	}
//}

//int query(int tree[500005], int x) {
//	int res = 0;
//	while (x >= 1) {
//		res += tree[x];
//		x -= lowbit(x);
//	}
//	return res;
//}

//int battle(int monster_idx, int &att) { // return 是(1)否(0)转向
//	int monster_att = a[monster_idx];
//	if (att >= monster_att) {
//		att += monster_att;
//	}
//}

//int query(int tree[500005], int l, int r) { // l,r是怪物下标
//	return l > 0 ? query(tree, r) - query(tree, l - 1) : query(tree, r);
//}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c = read(), t = read();
	
	while (t--) {
		n = read(), q = read();
		for (int i = 1; i <= n; i++) {
			a[i] = read();
		}
		
		for (int i = 1; i <= n; i++) {
			x[i] = read();
		}
		
		for (int i = 1; i <= q; i++) {
			b[i] = read(), y[i] = read(), r[i] = read();
		}
		
		for (int i = 1; i <= q; i++) {
			memset(killed, 0, sizeof(killed));
			
			int left_failed_pos, right_failed_pos;
			while (r[i] > 0) {
				int end = y[i];
				end = lower_bound(x + 1, x + 1 + n, end) - x;
				while (b[i] >= a[end] && r[i] - (x[end] - y[i]) >= 0 && end <= n) {
					if (killed[end] == 0) {
						b[i] += a[end];
						killed[end] = 1;
					}
					r[i] -= x[end] - y[i];
					y[i] = x[end];
					end++;
				}
				
				if (r[i] - (x[end] - y[i]) < 0 || end > n) {
					break;
				}
				
				if (left_failed_pos == y[i]) {
					break;
				}
				left_failed_pos = y[i];
				
				if (b[i] < a[end]) {
					end = y[i];
					end = lower_bound(x + 1, x + 1 + n, end) - x - 1;
//					printf("end=%lld\n", end);
					while (b[i] >= a[end] && r[i] - (y[i] - x[end]) >= 0 && end > 0) {
						if (end == 1) {
//							printf("hello\n");
						}
						if (killed[end] == 0) {
							b[i] += a[end];
							killed[end] = 1;
						}
						r[i] -= y[i] - x[end];
						y[i] = x[end];
						end--;
//						printf("r[i]=%lld\n", r[i]);
					}
					
					if (r[i] - (y[i] - x[end]) < 0 || end <= 0) {
						break;
					}
					
					if (right_failed_pos == y[i]) {
						break;
					}
					right_failed_pos = y[i];
				}
			}
			printf("%lld ", b[i]);
		}
		printf("\n");
	}
	return 0;
}