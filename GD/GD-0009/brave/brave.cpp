#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
#define fi first
#define se second
#define mp(x, y) make_pair((x), (y))
#define pp pop_back
#define pb push_back
#define eb emplace_back
#define sz(x) (int)x.size()
#define bk(x) x.back()
#define all(x) x.begin(), x.end() 

const int N = 5e5 + 5;

char buf[1 << 20], *p1, *p2;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 20, stdin), p1 == p2) ? EOF : *p1++)
void read(int &x) {
	x = 0;
	int f = 1;
	char ch = gc();
	while (ch < '0' || ch > '9') f = (ch == '-' ? -f : f), ch = gc();
	while (ch >= '0' && ch <= '9') x = x * 10 + ch - '0', ch = gc();
	x *= f;
}
void read(ll &x) {
	x = 0;
	int f = 1;
	char ch = gc();
	while (ch < '0' || ch > '9') f = (ch == '-' ? -f : f), ch = gc();
	while (ch >= '0' && ch <= '9') x = x * 10 + ch - '0', ch = gc();
	x *= f;
}

int n, q;
int a[N] = {0}, x[N] = {0};

vector<tuple<int, int, ll, int> > buc[N];

int L[N] = {0}, R[N] = {0};
ll s[N] = {0};
vector<int> vl[N], vr[N];

void init() {
	for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i++) {
		int l = -1, r = i;
		while (l + 1 < r) {
			int mid = (l + r) / 2;
			if (a[i] >= s[i - 1] - s[mid]) r = mid;
			else l = mid;
		}
		L[i] = r;
		vr[L[i]].pb(i);
		
		l = i, r = n + 1;
		while (l + 1 < r) {
			int mid = (l + r) / 2;
			if (a[i] >= s[mid] - s[i]) l = mid;
			else r = mid;
		}
		R[i] = l;
		vl[R[i]].pb(i);
	}
}

ll ans[N] = {0};

void cal(vector<int> al, vector<int> ar, ll b, int y, ll r, int id) {
	int dir = 1;
	int cnt = 0;
	while (r > 0ll && cnt <= 2) {
		if (dir == 1) {
			if (!sz(ar)) break;
			int p = bk(ar);
			if (y + r < x[p]) break; 
			
			r -= x[p] - y;
			y = x[p]; 
			if (a[p] > b) 
				dir = -1, ++cnt;
			else {
				cnt = 0;
				b += a[p];
				ar.pp();
				int nxt = sz(ar) ? bk(ar) : n + 1;
				if (y + r >= x[nxt - 1]) {
					b += s[nxt - 1] - s[p];
					r -= x[nxt - 1] - y;
					y = x[nxt - 1];
				}
				else {
					int lim = y + r;
					int pos = upper_bound(x + 1, x + n + 1, lim) - x;
					b += s[pos - 1] - s[p];
					break; 
				}
				p = nxt;
			}
		}
		else {
			if (!sz(al)) break;
			int p = bk(al);
			if (y - r > x[p]) break;
			r -= y - x[p];
			y = x[p];
			if (a[p] > b) 
				dir = 1, ++cnt;
			else {
				cnt = 0;
				b += a[p];
				al.pp();
				int nxt = sz(al) ? bk(al) : 0;
				if (y - r <= x[nxt + 1]) {
					b += s[p - 1] - s[nxt];
					r -= y - x[nxt + 1];
					y = x[nxt + 1];
				}
				else {
					int lim = y - r;
					int pos = lower_bound(x + 1, x + n + 1, lim) - x;
					b += s[p - 1] - s[pos - 1];
					break;
				}
			}
		}
	}
	ans[id] = b;
}


void slv() {
	read(n), read(q);
	for (int i = 1; i <= n; i++) read(a[i]);
	for (int i = 1; i <= n; i++) read(x[i]);
	for (int i = 0; i <= n; i++) {
		buc[i].clear();
		vl[i].clear();
		vr[i].clear();
	}
	for (int i = 1, b, y; i <= q; i++) {
		ll r;
		read(b), read(y), read(r);
		int p = lower_bound(x + 1, x + n + 1, y) - x - 1;
		buc[p].eb(b, y, r, i);
	}
	init();
	
	set<int> sl, sr;
	for (int p = 0; p <= n; p++) {
		for (auto i: vr[p]) sr.insert(i);
		if (p) {
			sr.erase(p);
			sl.insert(p);
		}
		
		vector<int> al(all(sl)), ar(all(sr));
		reverse(all(ar));

		for (auto it: buc[p]) {
			int b, y, id;
			ll r;
			tie(b, y, r, id) = it;
			cal(al, ar, b, y, r, id);
		}
		
		for (auto i: vl[p]) sl.erase(i);
	}
	
	for (int i = 1; i <= q; i++) printf("%lld%c", ans[i], " \n"[i == q]);
}



int main() {	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int I, T;
	read(I), read(T);
	while (T--) slv();
	return 0;
} 
