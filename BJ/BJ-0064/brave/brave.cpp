#include<bits/stdc++.h>
using LL = long long;
const int N = 5e5 + 5;
int a[N], pos[N];
LL s[N];
int n, q;
struct node {
	int l, r;
	LL max;
	LL m2;
} p[N << 2];
void pushup(node &x, const node &a, const node &b) {
	x.max = std::max(a.max, b.max);
	x.m2 = std::max(a.m2, b.m2);
}
void build(int x, int l, int r) {
	p[x].l = l;
	p[x].r = r; if (l == r) {
		p[x].max = a[l] - s[l - 1];
		p[x].m2 = a[l] + s[l];
		return ;
	}
	int mid = (l + r) >> 1;
	build(x << 1, l, mid);
	build(x << 1 | 1, mid + 1, r);
	pushup(p[x], p[x << 1], p[x << 1 | 1]);
}
int findleft(int x, int a, int b, LL v) {
	//找到最靠左的>v的那个数
	if (p[x].max <= v)
		return n + 1;
	int l = p[x].l;
	int r = p[x].r;
	if (l == r)
		return l;
	if (a <= l && r <= b) {
		if (p[x << 1].max > v) {
			return findleft(x << 1, a, b, v);
		} else {
			return findleft(x << 1 | 1, a, b, v);
		}
	}
	int mid = (l + r) >> 1;
	int res = n + 1;
	if (a <= mid)
		res = findleft(x << 1, a, b, v);
	if (res == n + 1 && b > mid)
		res = findleft(x << 1 | 1, a, b, v);
	return res;
}
int findright(int x, int a, int b, LL v) {
	if (p[x].m2 <= v)
		return 0;
	int l = p[x].l;
	int r = p[x].r;
	if (l == r)
		return l;
	if (a <= l && r <= b) {
		if (p[x << 1 | 1].m2 > v) {
			return findright(x << 1 | 1, a, b, v);
		} else {
			return findright(x << 1, a, b, v);
		}
	}
	int mid = (l + r) >> 1;
	int res = 0;
	if (b > mid)
		res = findright(x << 1 | 1, a, b, v);
	if (res == 0 && a <= mid)
		res = findright(x << 1, a, b, v);
	return res;
}
LL calc(LL now, int p, LL t) {
	int r = std::lower_bound(pos + 1, pos + n + 1, p) - pos;
	int l = r - 1;

	t += (p - pos[l]);

	bool kai = true;
	while (true) {
		//先向右
		if (r == n + 1)
			return now;
		if (t < (pos[r] - pos[l]))
			return now;
		t -= (pos[r] - pos[l]);

		if (!kai && now < a[r])
			return now;
		//要不然就开打
		int p = findleft(1, r, n, now - s[r - 1]);
		//可以打到p - 1
		if (p == n + 1 || pos[p] - pos[r] > t) {
			int q = std::upper_bound(pos + 1, pos + n + 1, pos[r] + t) - pos - 1;
			return now + s[q] - s[r - 1];
		}
		t -= (pos[p] - pos[r]);

		now += s[p - 1] - s[r - 1];
		r = p;


		if (l == 0)
			return now;
		if (t < (pos[r] - pos[l]))
			return now;
		t -= (pos[r] - pos[l]);

		if (!kai && now < a[l])
			return now;
		//要不然就开打
		p = findright(1, 1, l, now + s[l]);
		//可以打到p - 1
		if (p == 0 || pos[l] - pos[p] > t) {
			int q = std::lower_bound(pos + 1, pos + n + 1, pos[l] - t) - pos;
			return now + s[l] - s[q - 1];
		}
		t -= (pos[l] - pos[p]);

		now += s[l] - s[p];
		l = p;

		kai = false;
	}
}
void work() {
	scanf("%d %d", &n, &q);	
	for (int i = 1; i <= n; ++i) {
		scanf("%d", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	build(1, 1, n);
	for (int i = 1; i <= n; ++i)
		scanf("%d", &pos[i]);
	while (q--) {
		int b, y;
		LL r;
		scanf("%d %d %lld", &b, &y, &r);
		printf("%lld ", calc(b, y, r));
	}
	puts("");
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int t;
	scanf("%*d %d", &t);
	while (t--)
		work();
	return 0;
}