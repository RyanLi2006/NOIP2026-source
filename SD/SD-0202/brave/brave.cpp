#include <cstdio>

const int Maxn = 5e5 + 5;

int abs(int x) {
	return x < 0 ? -x : x;
}

long long max(long long x, long long y) {
	return x > y ? x : y;
}
int min(int x, int y) {
	return x < y ? x : y;
}

int c, t, n, q, a[Maxn], x[Maxn], y;
long long b, r;

long long tim;
int pos, L, R, mid;

void FindPos() {
	L = 1;
	R = n;
	pos = n + 1;
	while (L <= R) {
		mid = L + R >> 1;
		if (x[mid] > y) {
			pos = mid;
			R = mid - 1;
		} else
			L = mid + 1;
	}
}

int d;
int nxtl, nxtr;

void WorkA() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; ++i)
		scanf("%d", &a[i]);
	for (int i = 1; i <= n; ++i)
		scanf("%d", &x[i]);
	while (q--) {
		scanf("%lld%d%lld", &b, &y, &r);
		FindPos();
		tim = x[pos] - y;
		d = 1;
		nxtl = pos - 1;
		nxtr = pos;
		while (tim <= r && pos && pos <= n) {
			y = x[pos];
			if (a[pos] <= b) {
				b = b + a[pos];
				if (d)
					++nxtr;
				else
					--nxtl;
			} else
				d ^= 1;
			if (d)
				pos = nxtr;
			else
				pos = nxtl;
			tim += abs(x[pos] - y);
		}
		printf("%lld", b);
		if (q)
			putchar(' ');
	}
	putchar('\n');
}

long long pre[Maxn];
bool out, wal;
int lst;

void RFindPosRTime() {
	pos = 0;
	L = lst;
	R = n;
	while (L <= R) {
		mid = L + R >> 1;
		if (tim + x[mid] - y <= r) {
			pos = mid;
			L = mid + 1;
		} else
			R = mid - 1;
	}
}
void LFindPosRTime() {
	pos = 0;
	L = 1;
	R = lst;
	while (L <= R) {
		mid = L + R >> 1;
		if (tim + y - x[mid] <= r) {
			pos = mid;
			R = mid - 1;
		} else
			L = mid + 1;
	}
}

int Max;

void Work() {
	scanf("%d%d", &n, &q);
	Max = 0;
	for (int i = 1; i <= n; ++i) {
		scanf("%d", &a[i]);
		Max = max(Max, a[i]);
	}
	for (int i = 1; i <= n; ++i)
		scanf("%d", &x[i]);
	for (int i = 1; i <= n; ++i)
		pre[i] = pre[i - 1] + a[i];
	while (q--) {
		scanf("%lld%d%lld", &b, &y, &r);
		FindPos();
		tim = x[pos] - y;
		d = 1;
		wal = out = false;
		nxtl = pos - 1;
		nxtr = pos;
		while (tim <= r && pos && pos <= n && b <= Max && !out) {
			y = x[pos];
			if (a[pos] <= b) {
				b = b + a[pos];
				wal = false;
				if (d)
					++nxtr;
				else
					--nxtl;
			} else {
				d ^= 1;
				if (wal)
					out = true;
				wal = true;
			}
			if (d)
				pos = nxtr;
			else
				pos = nxtl;
			tim += abs(x[pos] - y);
		}
		if (!out && pos) {
			tim -= abs(x[pos] - y);
			if (!d) {
				lst = pos;
				LFindPosRTime();
				if (pos)
					b = b + pre[lst] - pre[pos - 1];
			} else {
				lst = pos;
				RFindPosRTime();
				if (pos)
					b = b + pre[pos] - pre[lst - 1];
			}
		}
		printf("%lld", b);
		if (q)
			putchar(' ');
	}
	putchar('\n');
}

struct SegmentTree {
	long long tree[Maxn << 2];

	void PushUp(int rt) {
		tree[rt] = max(tree[rt << 1], tree[rt << 1 | 1]);
	}

	void Build(int rt, int l, int r) {
		if (l == r)
			return tree[rt] = 1ll * a[l] - pre[l - 1], void();
		int mid = l + r >> 1;
		Build(rt << 1, l, mid);
		Build(rt << 1 | 1, mid + 1, r);
		PushUp(rt);
	}

	int Query(int rt, int l, int r, long long x) {
		if (l == r)
			return l;
		int mid = l + r >> 1;
		if (tree[rt << 1] > x)
			return Query(rt << 1, l, mid, x);
		return Query(rt << 1 | 1, mid + 1, r, x);
	}
} T;

int r1;

void Find() {
	pos = 0;
	L = 1;
	R = r1;
	while (L <= R) {
		mid = L + R >> 1;
		if (x[mid] - y <= r) {
			pos = mid;
			L = mid + 1;
		} else
			R = mid - 1;
	}
}

void WorkC() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; ++i)
		scanf("%d", &a[i]);
	for (int i = 1; i <= n; ++i)
		scanf("%d", &x[i]);
	for (int i = 1; i <= n; ++i)
		pre[i] = pre[i - 1] + a[i];
	T.Build(1, 1, n);
	while (q--) {
		scanf("%lld%d%lld", &b, &y, &r);
		if (T.tree[1] <= b)
			r1 = n;
		else
			r1 = T.Query(1, 1, n, b) - 1;
		Find();
		printf("%lld", b + pre[pos]);
		if (q)
			putchar(' ');
	}
	putchar('\n');
}

int main(void) {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	if ((c >= 1 && c <= 2) || (c >= 4 && c <= 6))
		while (t--)
			WorkA();
	else if (c >= 15 && c <= 17)
		while (t--)
			WorkC();
	else
		while (t--)
			Work();
	return 0;
}
