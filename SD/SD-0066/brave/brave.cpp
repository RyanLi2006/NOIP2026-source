#include <bits/stdc++.h>
using namespace std;

const int maxn = 5e5;

int n , q;
int a[maxn + 5] , x[maxn + 5];
long long pre[maxn + 5] , mx[maxn + 5];

inline void solveB() {
	scanf ("%d%d" , &n , &q);
	for (int i = 1; i <= n; i++)
		scanf ("%d" , &a[i]);
	for (int i = 1; i <= n; i++)
		scanf ("%d" , &x[i]);
	for (int i = 1; i <= n; i++)
		pre[i] = pre[i - 1] + a[i];
	x[0] = -2e9; x[n + 1] = 2e9;
	while (q--) {
		int b , y;
		long long k;
		scanf ("%d%d%lld" , &b , &y , &k);
		int pos = upper_bound(x , x + n + 1 + 1 , y) - x;
		long long s = b;
		int L = pos - 1 , R = pos;
		while (true) {
			while (R <= n && x[R] <= y + k && s >= a[R] && s < 30)
				s += a[R] , R++;
			if (R == n + 1) break;
			if (s >= 30) {
				k -= x[R] - y;
				if (y + k >= x[n]) s += pre[n] - pre[R - 1];
				else {
					int id = upper_bound(x , x + n + 1 + 1 , x[R] + k) - x;
					s += pre[id - 1] - pre[R - 1];
				}
				break;
			}
			k -= 2ll * (x[R] - y);
			if (k <= 0) break;
			while (L >= 1 && x[L] >= y - k && s >= a[L] && s < 30)
				s += a[L] , L--;
			if (L == 0) break;
			if (s >= 30) {
				k -= y - x[L];
				if (y - k <= x[1]) s += pre[L];
				else {
					int id = lower_bound(x , x + n + 1 + 1 , x[L] - k) - x;
					s += pre[L] - pre[id - 1];
				}
				break;
			}
			k -= 2ll * (y - x[L]);
			if (k <= 0) break;
			if (a[R] > s) break;
		}
		printf ("%lld " , s);
	}
	puts("");
}

inline void solveC() {
	scanf ("%d%d" , &n , &q);
	for (int i = 1; i <= n; i++)
		scanf ("%d" , &a[i]);
	for (int i = 1; i <= n; i++)
		scanf ("%d" , &x[i]);
	for (int i = 1; i <= n; i++)
		pre[i] = pre[i - 1] + a[i] , mx[i] = -2e18;
	for (int i = 1; i <= n; i++)
		mx[i] = max(mx[i - 1] , a[i] - pre[i - 1]);
	x[0] = -2e9; x[n + 1] = 2e9;
	while (q--) {
		int b , y;
		long long k;
		scanf ("%d%d%lld" , &b , &y , &k);
		long long s = b;
		int l = 0 , r = n + 1;
		while (l < r - 1) {
			int mid = l + r >> 1;
			if (mx[mid] > s) r = mid;
			else l = mid;
		}
		if (y + k >= x[n]) s += pre[l];
		else {
			int id = upper_bound(x , x + n + 1 + 1 , y + k) - x - 1;
			s += pre[min(id , l)];
		}
		printf ("%lld " , s);
	}
	puts("");
}

inline void solve() {
	scanf ("%d%d" , &n , &q);
	for (int i = 1; i <= n; i++)
		scanf ("%d" , &a[i]);
	for (int i = 1; i <= n; i++)
		scanf ("%d" , &x[i]);
	x[0] = -2e9; x[n + 1] = 2e9;
	while (q--) {
		int b , y;
		long long k;
		scanf ("%d%d%lld" , &b , &y , &k);
		int pos = upper_bound(x , x + n + 1 + 1 , y) - x;
		long long s = b;
		int L = pos - 1 , R = pos;
		while (true) {
			while (R <= n && x[R] <= y + k && s >= a[R])
				s += a[R] , R++;
			if (R == n + 1) break;
			k -= 2ll * (x[R] - y);
			if (k <= 0) break;
			while (L >= 1 && x[L] >= y - k && s >= a[L])
				s += a[L] , L--;
			if (L == 0) break;
			k -= 2ll * (y - x[L]);
			if (k <= 0) break;
			if (a[R] > s) break;
		}
		printf ("%lld " , s);
	}
	puts("");
}

int main() {
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	int c , t;
	scanf ("%d%d" , &c , &t);
	while (t--) {
		if (c >= 10 && c <= 12) solveB();
		else if (c >= 15 && c <= 17) solveC();
		else solve();
	}
}

