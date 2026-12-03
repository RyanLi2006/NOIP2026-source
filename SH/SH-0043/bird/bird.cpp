#include<iostream>
#include<vector>
#include<queue>
#include<set>
#define int long long
#define gc getchar
#define pc putchar
using namespace std;
int rd() {
	int res = 0, c = gc();
	bool f = false;
	while (c < 48 || c > 57) {
		if (c == 45) f = true;
		c = gc();
	}
	while (48 <= c && c <= 57) res = (res << 3) + (res << 1) + (c ^ 48), c = gc();
	if (f) return -res;
	return res;
}
void wr(int x) {
	if (x < 0) pc(45), x = -x;
	if (x > 9) wr(x / 10);
	pc(x % 10 + 48);
}
const int mod = 1e9 + 7;
int n, p, ans;
vector<int> v0;
int qpow(int x, int y) {
	int res = 1;
	while (y) {
		if (y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
void MAIN() {
	n = rd(), p = rd();
	v0.clear();
	v0.push_back(0);
	for (int i = 1; i <= n; i ++) v0.push_back(rd());
	set<vector<int> > s;
	queue<vector<int> > q;
	q.push(v0);
	while (!q.empty()) {
		vector<int> v = q.front();
		q.pop();
		if (s.find(v) != s.end()) continue;
		s.insert(v);
		for (int l = 1; l <= n; l ++) for (int r = l; r <= n; r ++) for (int x = l; x <= r; x ++) {
			vector<int> np = v;
			for (int o = l; o <= r; o ++) np[o] = x;
//			if (np[0] == 3 && np[1] == 2 && np[2] == 2) cerr << "fu";
			q.push(np);
		}
	}
	int ans = 0;
	for (auto it: s) {
		int sum = 0;
		for (auto itp: it) sum += itp/*, cerr << itp << ' '*/;
//		cerr << '\n';
		ans = (ans + qpow(p, sum)) % mod;
	}
	wr(ans), pc('\n');
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c = rd(), t = rd();
	c ++;
	while (t --) MAIN();
}
