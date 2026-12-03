#include <bits/stdc++.h>
using namespace std;
int c, t;
const long long N = 600005;
long long n, q, b, y, r, xx[N], smsj = 0, mid;
long long le, ri;
bool lt, rt;

struct boss {
	long long a, x;
} bo[N];

void xright() {
	if (b >= bo[ri].a && (!lt)) {
		b += bo[ri].a;
		ri++;
		r -= (bo[ri].x - bo[ri - 1].x);
	} else if (b >= bo[ri].a) {
		lt = 0;
		b += bo[ri].a;
		ri++;
		r -= (bo[ri - 1].x - bo[le].x);
	} else {
		rt = 1;
		r -= (bo[ri].x - bo[le].x);
	}
}

void xleft() {
	if (b >= bo[le].a && (!rt)) {
		b += bo[le].a;
		le--;
		r -= (bo[le + 1].x - bo[le].x);
	} else if (b >= bo[le].a) {
		rt = 0;
		b += bo[le].a;
		le--;
		r -= (bo[ri].x - bo[le].x);
	} else {
		lt = 1;
		r -= (bo[ri].x - bo[le].x);
	}
}

int main() {
	freopen("brave1.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for (int j = 1; j <= t; j++) {
		memset(bo, 0, sizeof(bo));
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> bo[i].a;
		}
		for (int i = 1; i <= n; i++) {
			cin >> bo[i].x;
		}
		for (int i = 1; i <= q; i++) {
			cin >> b >> y >> r;
			int zzz = 1;
			r -= (bo[zzz].x - y);
			while (r >= 0) {
				if (b >= bo[zzz].a) {
					b += bo[zzz].a;
				} else {
					break;
				}
				r -= (bo[zzz + 1].x - bo[zzz].x);
				zzz++;
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}