#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = double;
using pii = pair<int, int>;
template<int Len>
struct ST {
	static const int LogLen = floor(log2(Len));
	int len, loglen;
	int table[1 + LogLen][1 + Len];
	void build (int _len, int val[]) {
		len = _len;
		loglen = floor(log2(len));
		for (int i = 1; i <= len; ++i) {table[0][i] = val[i];}
		for (int k = 1; k <= loglen; ++k) {for (int i = 1; i + (1 << k) - 1 <= len; ++i) {
			table[k][i] = max(table[k - 1][i], table[k - 1][i + (1 << k - 1)]);
		}}
	}
	int query (int l, int r) {
		int logrng = floor(log2(r - l + 1));
		return max(table[logrng][l], table[logrng][r - (1 << logrng) + 1]);
	}
};
const int MaxN = 5e5;

int c, t;
int n, q;
int a[1 + MaxN];
int x[1 + MaxN];
ll sum[1 + MaxN];
int val[1 + MaxN];
ST<MaxN> stable;
ll b, y, r;
int binsearch (int l, int r, int x) {
	int res = 0;
	while (l <= r) {
		int mid = (l + r)/2;
		if (stable.query(1, mid) > x) {r = mid - 1;}
		else {
			res = mid;
			l = mid + 1;
		}
	}
	return res;
}

void work_q () {
	scanf("%lld%lld%lld", &b, &y, &r);
	if (15 <= c && c <= 17) {
		int idx = binsearch(1, upper_bound(&x[1], &x[n] + 1, y + r) - x - 1, b);
		printf("%lld ", b + sum[idx]);
	}else {
		int id = upper_bound(&x[1], &x[n] + 1, y) - x - 1;
		int lid = id + 1, rid = id;
		bool to_r = true;
		while (r > 0) {
			if (10 <= c && c <= 12 && b >= 30) {
				b += max(0ll, (
					(to_r)
					?(sum[upper_bound(&x[1], &x[n] + 1, y + r) - x - 1] - sum[rid])
					:(sum[lid - 1] - sum[int(lower_bound(&x[1], &x[n] + 1, y - r) - x) - 1])
				));
				break;
			}
			int nxtid = ((to_r) ?(rid + 1) :(lid - 1));
			// printf("%lld %lld %lld %d\n", b, y, r, nxtid);
			if (nxtid > n || nxtid < 1 || r < abs(y - x[nxtid])) {break;}
			r -= abs(y - x[nxtid]);
			y = x[nxtid];
			id = nxtid;
			if (a[nxtid] <= b) {
				b += a[nxtid];
				if (to_r) {++rid;}
				else {--lid;}
			}else {
				to_r = !to_r;
				nxtid = ((to_r) ?(rid + 1) :(lid - 1));
				// printf("\t%lld %lld %lld %d\n", b, y, r, nxtid);
				if (nxtid > n || nxtid < 1 || a[nxtid] > b) {break;}
			}
		}
		printf("%lld ", b);
	}
}
void work_t () {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; ++i) {scanf("%d", &a[i]);}
	for (int i = 1; i <= n; ++i) {scanf("%d", &x[i]);}
	for (int i = 1; i <= n; ++i) {sum[i] = sum[i - 1] + a[i];}
	if (15 <= c && c <= 17) {
		for (int i = 1; i <= n; ++i) {val[i] = max(0ll, a[i] - sum[i - 1]);}
		stable.build(n, val);
	}
	while (q--) {work_q();}
	printf("\n");
}
int main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {work_t();}
	return 0;
}