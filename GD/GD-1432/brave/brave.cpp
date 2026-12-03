#include<bits/stdc++.h>
#define ll long long

using namespace std;
const int N = 5e5 + 10;

int n, q;
int a[N], x[N];
ll sum[N];

inline ll rd() {
	ll res = 0, f = 1;
	char c = getchar();
	
	while (c < '0' || c > '9') {
		if (c == '-')
			f = -1;
		c = getchar();
	}
	
	while (c >= '0' && c <= '9')
		res = (res << 1) + (res << 3) + (c ^ 48), c = getchar();
	return res * f;
}
inline void wr(ll x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) wr(x / 10);
	putchar(x % 10 + '0');
}

inline void solve() {
	n = rd(), q = rd();
	for (int i = 1; i <= n; i++) 
		a[i] = rd();
	for (int i = 1; i <= n; i++)
		x[i] = rd();
	
	x[0] = -1e9, x[n + 1] = 1e9;
	
	while (q--) {
		int y;
		ll b, r;
		b = (ll)rd(), y = rd(), r = (ll)rd();
		
		int pos1 = 0, pos2 = 0;
		int L, R;
		
		L = 0, R = n + 1;
		while (L + 1 < R) {
			int mid = (L + R) / 2;
			if (x[mid] < y)
				L = mid;
			else 
				R = mid;
		}
		pos2 = L;
		
		L = 0, R = n + 1;
		while (L + 1 < R) {
			int mid = (L + R) / 2;
			if (x[mid] > y) 
				R = mid;
			else 
				L = mid;
		}
		pos1 = R;
		
		int f = 1;
		ll t = 0;
		
		while ((pos2 > 0 || pos1 <= n) && t <= r) {
			if (f == 1) {
				if (pos1 == n + 1)
					break;
				if (a[pos1] > b) {
					t += x[pos1] - y;
					if (t > r)
						break;
					y = x[pos1];
					if (a[pos2] > b || pos2 == 0) 
						break;
					else {
						f = 0;
						t += y - x[pos2];
						if (t > r)
							break;
						b += a[pos2];
						y = x[pos2];
						--pos2;
					}
				}
				else {
					t += x[pos1] - y;
					if (t > r)
						break;
					b += a[pos1];
					y = x[pos1];
					++pos1;
				}
			}
			if (f == 0) {
				if (pos2 == 0)
					break;
				if (a[pos2] > b) {
					t += y - x[pos2];
					if (t > r)
						break;
					y = x[pos2];
					if (a[pos1] > b || pos1 == n + 1) 
						break;
					else {
						f = 1;
						t += x[pos1] - y;
						if (t > r)
							break;
						b += a[pos1];
						y = x[pos1];
						++pos1;
					}
				}
				else {
					t += y - x[pos2];
					if (t > r)
						break;
					b += a[pos2];
					y = x[pos2];
					--pos2;
				}
			}
		}
		
		wr(b), putchar(' ');
	}
	putchar('\n');
}

//int st[N][30];
//
//inline void solveC() {
//	n = rd(), q = rd();
//	for (int i = 1; i <= n; i++) 
//		a[i] = rd();
//	for (int i = 1; i <= n; i++)
//		x[i] = rd();
//	
//	for (int i = 1; i <= n; i++)
//		sum[i] = sum[i - 1] + a[i];
//	
//	ll sumc = 0;
//	for (int i = 1; i <= n; i++)
//		a[i] -= sumc, sumc += a[i], st[i][0] = a[i];
//	
//	for (int j = 1; j <= 20; j++)
//		for (int i = 1; i <= n; i++)
//			if (i + (1 << j) - 1 <= n)
//				st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
//	
//	for (int j = 1; j <= 20; j++)
//		for (int i = 1; i <= n; i++)
//			if (i + (1 << j) - 1 <= n)
//				if (i == 1)
//					wr(j), putchar('\n'), wr(st[i][j]), putchar('\n'), wr(st[i][j - 1]), puthcar('\n');
//	
//	while (q--) {
//		ll y, b, r, t = 0;
//		b = (ll)rd(), y = (ll)rd(), r = (ll)rd();
//		
//		t += x[1] - y;
//		y = x[1];
//		
//		if (t >= r) {
//			wr(b), putchar(' ');
//			continue;
//		}
//		
//		int pos = 1;
//		for (int i = 20; i >= 0; i--) {
//			if (pos > n)
//				break;
//			
//			if ((pos + (1 << i) - 1) > n) 
//				continue;
//			
//			if (b >= st[pos][1 << i])
//				pos += (1 << i);
//		}
//		
//		pos = min(pos, n);
//		
//		int L = 0, R = pos;
//		while (L + 1 < R) {
//			int mid = (L + R) / 2;
//			if ((ll)(t + (ll)(x[mid] - y)) <= r)
//				L = mid;
//			else
//				R = mid;
//		}
//		wr((ll)(b + sum[L])), putchar(' ');
//	}
//	putchar('\n');
//}

signed main() {

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0), cout.tie(0);
	
	int c = rd(), t = rd();
	
//	if (c < 15 || c > 17) {	
		while (t--)
			solve();
		return 0;
//	}
//	else {
//		while (t--)
//			solveC();
//		return 0;	
//	}
	
	return 0;
}
