#include<iostream>
#include<vector>
//#include<assert.h>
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
const int inf = 4e18;
int a, b;
struct node {
	int x, y;
};
vector<node> p;
int dfs(int pos, int x) {
//	cerr << x << '\n';
	if (pos >= (int) p.size()) {
		int nwa = (a + x - 1) / x * x, nwb = (b + x - 1) / x * x;
		return nwa * nwb / x;
	}
	int ans = inf;
	for (int i = 0, q = 1; i <= p[pos].y; i ++, q *= p[pos].x) ans = min(ans, dfs(pos + 1, x * q));
	return ans;
}
void MAIN() {
	a = rd(), b = rd();
	if (a == b) {
		wr(a), pc('\n');
		return;
	}
	if (a > b) swap(a, b);
	int d = b - a, kd = d, num = 1;
	for(int i = 2; i * i <= kd; i ++) {
		if (!(kd % i)) {
			int cnt = 0;
			while (!(kd % i)) kd /= i, cnt ++;
			p.push_back((node) {i, cnt});
			num *= cnt + 1;
		}
	}
	if (kd > 1) p.push_back((node) {kd, 1});
//	assert(num <= 1e6);
	wr(dfs(0, 1)), pc('\n');
	p.clear();
}
int c, t;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = rd(), t = rd();
	while (t --) MAIN()/*, cerr << '*'*/;
}
