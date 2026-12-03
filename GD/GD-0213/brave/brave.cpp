#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
const int N = 500005, Q = 600005;

int c, T;

struct dat {
	int a, x;
} d[N];

bool operator<(dat a, dat b) {
	return a.x < b.x;
}

int n, q;
int premax[N], sufmax[N], sum[N];
int b, y, r;

int work(dat cur, int l, int r, int to, int t) {
	if (r > n && to == 1)
		return cur.a;
	if (l < 1 && to == 0)
		return cur.a;
	if (d[l].a > cur.a && d[r].a > cur.a)
		return cur.a;
	if (to == 0 && cur.a >= premax[l]) {
		int gx = cur.x - t;
		if (gx > d[l].x)
			return cur.a;
		dat tmp;
		tmp.x = gx;
		int id = lower_bound(d + 1, d + n + 1, tmp) - d;
		return cur.a + sum[l] - sum[id - 1];
	}
	if (to == 1 && cur.a >= sufmax[r]) {
		int gx = cur.x + t;
		if (gx < d[r].x)
			return cur.a;
		dat tmp;
		tmp.x = gx;
		int id = upper_bound(d + 1, d + n + 1, tmp) - d - 1;
		return cur.a + sum[id] - sum[r - 1];
	}
	
	if (to == 1 && cur.x != d[r].x) { 
		int cost = d[r].x - cur.x;
		if (cost > t)
			return cur.a;
		if (d[r].a <= cur.a) {
			cur.a += d[r].a;
			t -= cost;
			cur.x = d[r].x;
			return work(cur, l, r + 1, to, t);
		}
		else {
			t -= cost;
			cur.x = d[r].x;
			return work(cur, l, r, 1 - to, t);
		}
	}
	if (to == 0 && cur.x != d[l].x) {
		int cost = cur.x - d[l].x;
		if (cost > t)
			return cur.a;
		if (d[l].a <= cur.a) {
			cur.a += d[l].a;
			t -= cost;
			cur.x = d[l].x;
			return work(cur, l - 1, r, to, t);
		}
		else {
			t -= cost;
			cur.x = d[l].x;
			return work(cur, l, r, 1 - to, t);
		}
	}
	
	if (cur.x == d[l].x) { //此时to一定为1，且一定能成功 
		int cost = d[r].x - d[l].x;
		if (cost > t)
			return cur.a;
		t -= cost;
		cur.x = d[r].x;
		cur.a += d[r].a;
		return work(cur, l, r + 1, to, t);
	}
	if (cur.x == d[r].x) { //此时to一定为0，且一定能成功 
		int cost = d[r].x - d[l].x;
		if (cost > t)
			return cur.a;
		t -= cost;
		cur.x = d[l].x;
		cur.a += d[l].a;
		return work(cur, l - 1, r, to, t);
	}
}

struct query {
	int b, y, r, id;
} in[Q];

bool operator<(query a, query b) {
	return a.b < b.b;
}

int ans[Q];

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> d[i].a;
		for (int i = 1; i <= n; i++)
			cin >> d[i].x;
		sort(d + 1, d + n + 1);
		d[n + 1].a = 1e18;
		for (int i = 1; i <= n; i++)
			sum[i] = sum[i - 1] + d[i].a;
		for (int i = 1; i <= n; i++)
			premax[i] = max(premax[i - 1], d[i].a);
		sufmax[n + 1] = 0;
		for (int i = n; i >= 1; i--)
			sufmax[i] = max(sufmax[i + 1], d[i].a);
		
		if (c == 15 || c == 16 || c == 17) {
			for (int i = 1; i <= q; i++)
				cin >> in[i].b >> in[i].y >> in[i].r, in[i].id = i;
			sort(in + 1, in + q + 1);
			
			int id = 0;
			for (int i = 1; i <= q; i++) {
				dat cur;
				cur.a = in[i].b, cur.x = in[i].y;
				while (cur.a + sum[id] >= d[id + 1].a)
					id++;
				
				int gx = cur.x + in[i].r;
				dat tmp;
				tmp.x = gx;
				int sid = upper_bound(d + 1, d + id + 1, tmp) - d - 1;
				
				ans[in[i].id] = cur.a + sum[sid];
			}
			for (int i = 1; i <= q; i++)
				cout << ans[i] << ' ';
			cout << endl;
			continue;
		}
		
		while (q--) {
			cin >> b >> y >> r;
			dat p;
			p.a = b, p.x = y;
			if (p.x > d[n].x) {
				cout << b << ' ';
				continue;
			}
			
			int id = lower_bound(d + 1, d + n + 1, p) - d;
			cout << work(p, id - 1, id, 1, r) << ' ';
		}
		cout << endl;
	}
	return 0;
}
