/*
先拿到A+C的32分
似乎所有小点都能拿到
不行，不过C必须拿到
*/
#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 500005;

int c, t;
int n, q;
int a[MAXN], x[MAXN];
int b, y, r;

struct point {
	int x, a;
};

stack<point> st[2];

void force() {
	int start = n;
	for (int i = 0; i < n; i++)
		if (x[i] >= y) {
			start = i;
			break;
		}
	int dir = 0;
	st[0] = stack<point>();
	st[1] = stack<point>();
	for (int i = 0; i < start; i++)
		st[1].push({x[i], a[i]});
	for (int i = n - 1; i >= start; i--)
		st[0].push({x[i], a[i]});
	// cerr << st[0].size() << " " << st[1].size() << endl;
	point nxt;
	if (st[dir].empty())
		goto end;
	nxt = st[dir].top();
	if (abs(nxt.x - y) <= r) {
		r -= abs(nxt.x - y);
		y = nxt.x;
		if (nxt.a <= b) {
			st[dir].pop();
			b += nxt.a;
		} else {
			dir = !dir;
		}
	}
	while (r > 0) {
		if (st[dir].empty())
			break;
		nxt = st[dir].top();
		if (abs(nxt.x - y) <= r) {
			r -= abs(nxt.x - y);
			y = nxt.x;
			if (nxt.a <= b) {
				b += nxt.a;
				st[dir].pop();
			} else {
				dir = !dir;
				if (st[dir].empty() || st[dir].top().a > b)
					break;
			}
		} else {
			break;
		}
	}
end:
	printf("%lld ", b);
}

int minb[MAXN], minb_res[MAXN], minb_start;

void preprocC() {
	minb_start = x[0];
	int b = 0;
	int bori = 0;
	for (int i = 0; i < n; i++) {
		if (b < a[i]) {
			bori += a[i] - b;
		}
		b += a[i];
		minb[i] = bori;
		minb_res[i] = b - bori;
	}
}

// int binsearch(int *arr, int l, int r, int val) {
// 	while (l < r) {
// 		int mid = (l + r) / 2;
// 		if (arr[mid] < val)
// 			r = mid;
// 		else if (arr[mid] == val)
// 			return mid;
// 		else
// 			l = mid + 1;
// 	}
// 	return l;
// }

void solveC() {
	int lx = upper_bound(minb, minb + n, b) - minb;
	int rx = upper_bound(x, x + n, 0 + y + r) - x;
	int res = minb_res[min(lx, rx)] + b;
	printf("%lld ", res);
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	for (int X = 0; X < t; X++) {
		scanf("%lld%lld", &n, &q);
		for (int i = 0; i < n; i++)
			scanf("%lld", &a[i]);
		for (int i = 0; i < n; i++)
			scanf("%lld", &x[i]);
		if (15 <= c && c <= 17)
			preprocC();
		for (int i = 0; i < q; i++) {
			scanf("%lld%lld%lld", &b, &y, &r);
			if (15 <= c && c <= 17)
				solveC();
			else
				force();
		}
		printf("\n");
	}
	return 0;
}
