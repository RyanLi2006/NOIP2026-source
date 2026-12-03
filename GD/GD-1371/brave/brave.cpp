#if false

using namespace std;
#include <iostream>
#include <algorithm>
#include <cstring>

const int maxn = 5e5+5;
int yog[maxn];
long long a[maxn], x[maxn], s[maxn], st[maxn][32];

void st_init(int n) {
	yog[0] = -1;
	for (int i = 1; i <= n; i++) {
		yog[i] = yog[i >> 1] + 1;
		st[i][0] = a[i];
	}
	for (int j = 1; j <= yog[n]; j++)
		for (int i = 1; i + (1 << j) - 1 <= n; i++)
			st[i][j] = max(st[i][j-1], st[i+(1<<(j-1))][j-1]);
}
long long qry(int l, int r) {
	int k = yog[r - l + 1];
	return max(st[l][k], st[r - (1 << k) + 1][k]);
}

void slove(int n) { // TODO: solve each task
	long long b, y, r;
	cin >> b >> y >> r;
	bool dir = true;
	long long nowl = y, nowr = y;
	while (r > 0) {
		// Here, we have to think about walking.
		if (dir) {
			int P = upper_bound(x + 1, x + n + 1, nowr) - x;
			int Q = upper_bound(x + 1, x + n + 1, nowr + r) - x;
			if (Q <= P) return void(cout << b << " ");
			// Special judge 1: if the brave can't walk to the next monster, exit 
		}
	}
}

/*
a propable structure of slove(): 

Pack monsters in fornt of the brave that max a <= b.
Eat it as a whole, then continue. aka (ABC???E or F)
If the next monster is too large, turn and continue.

If there's no monster in front, the brave will go forward forever.

Code will be messy. We need a lot of special judges.
*/

int mian() {
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	st_init(n);
	for (int i = 1; i <= n; i++) s[i] = s[i-1] + a[i];
	while (q--) slove(n);
	return (cout << endl), n;
}

int main() {
	int c, T;
	cin >> c >> T;
	while (T--) {
		int n = mian();
		fill(a + 1, a + n + 1, 0);
		fill(x + 1, x + n + 1, 0);
		fill(s + 1, s + n + 1, 0);
		for (int i = 1; i <= n; i++)
			memset(st[i], 0, sizeof st[i]);
	}
	return 0;
}

//freopen("brave.in","w","stderr");

#else

using namespace std;
#include <fstream>
#include <map>
#include <algorithm>

ifstream cin("brave.in");
ofstream cout("brave.out");

const int maxn = 1e5+5;
long long a[maxn], x[maxn];
bool vis[maxn];
map<long long, int> mp;

void slove(int n) {
	fill(vis + 1, vis + n + 1, false);
	long long b, y, r;
	cin >> b >> y >> r;
	bool dir = true;
	while (r--) {
		y += (dir ? 1 : -1);
		if (mp.count(y)) {
			int p = mp[y]; if (vis[p]) continue;
			if (b >= a[p]) { b += a[p]; vis[p] = true; }
			else dir = !dir;
		}
	}
	cout << b << " ";
}

int mian() {
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= n; i++) mp[x[i]] = i;
	while (q--) slove(n);
	return (cout << endl), n;
}

int main() {
	int c, T;
	cin >> c >> T;
	while (T--) {
		int n = mian();
		fill(a + 1, a + n + 1, 0);
		fill(x + 1, x + n + 1, 0);
		mp.clear();
	}
	return 0;
}

#endif
