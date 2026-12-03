#include <iostream>
#include <algorithm>
#include <fstream>
using namespace std;

const int MAXN = 500005;
int n, q, attacks[MAXN], monpos[MAXN], fa[MAXN], maxx[MAXN], minx[MAXN];
bool alive[MAXN], turning[MAXN];

void init() {
	for (int i = 0; i < n; ++i) {
		fa[i] = i;
		maxx[i] = i;
		minx[i] = i;
		alive[i] = true;
		turning[i] = false;
	}
}

int Find(int x) {
	if (fa[x] == x)return x;
	return fa[x] = Find(fa[x]);
}

void Union(int x, int y) {
	x = Find(x);
	y = Find(y);
	if (x != y) {
		fa[x] = y;
		minx[y] = min(minx[y], minx[x]);
		maxx[y] = max(maxx[y], maxx[x]);
	}
}

long long work(long long b_attack, int real_pos, long long time_limit) {
	int b_pos = upper_bound(monpos, monpos + n, real_pos) - monpos;
	if (b_pos >= n || monpos[b_pos] - real_pos > time_limit) {
		return b_attack;
	}
	long long t = monpos[b_pos] - real_pos;
	int d = 1;
	while (t <= time_limit) {
		if (b_attack >= attacks[b_pos]) {
			b_attack += attacks[b_pos];
			if (d == 1 && b_pos > 0 && !alive[b_pos - 1])Union(b_pos - 1, b_pos);
			else if (d == -1 && b_pos < n - 1 && !alive[b_pos + 1])Union(b_pos, b_pos + 1);
		} else {
			if (turning[b_pos])return b_attack;
			d *= -1;
			turning[b_pos] = true;
		}
		if (d == 1) {
			int old_pos = b_pos;
			++b_pos;
			if (b_pos == n)return b_attack;
			if (!alive[b_pos]) {
				b_pos = maxx[Find(b_pos)] + 1;
				if (b_pos == n)return b_attack;
			}
			t += monpos[b_pos] - monpos[old_pos];
			if (t > time_limit)return b_attack;
		} else {
			int old_pos = b_pos;
			--b_pos;
			if (b_pos < 0)return b_attack;
			if (!alive[b_pos]) {
				b_pos = minx[Find(b_pos)] - 1;
				if (b_pos < 0)return b_attack;
			}
			t += monpos[old_pos] - monpos[b_pos];
			if (t > time_limit)return b_attack;
		}
	}
	return b_attack;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 0; i < n; ++i)cin >> attacks[i];
		for (int i = 0; i < n; ++i)cin >> monpos[i];
		while (q--) {
			long long b_attack;
			int real_pos;
			long long time_limit;
			cin >> b_attack >> real_pos >> time_limit;
			init();
			cout << work(b_attack, real_pos, time_limit) << " ";
		}
		cout << endl;
	}
	return 0;
}
