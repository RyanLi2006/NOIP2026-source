#include <bits/stdc++.h>
#define SIZE (1<<20)
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,SIZE,stdin)), p1!=p2?*p1++:0)
#define MAXN 500005
using namespace std;
typedef long long ll;
unsigned char buf[SIZE+1], *p1, *p2;
inline ll read() {
	ll k = 0, f = 1;
	int c = gc();
	for (; !isdigit(c); c = gc()) if (c == 45) f = -1;
	for (;  isdigit(c); c = gc()) k = k * 10 + (c ^ 48);
	return f * k;
}
int n;
ll atk[MAXN], pos[MAXN];
//      attack position continue
ll calc(ll a,  ll p,    ll r) {
	int dir = 1; // 0: left
				 // 1: right
	int fail_cnt = 0;
	ll cur = lower_bound(pos + 1, pos + 1 + n, p) - pos;
	ll time = pos[cur] - p;
	int max_left = cur - 1, max_right = cur;
	while (fail_cnt < 2 && time <= r) {
//		cout << dir << " " << a << " " << cur << "\n";
//		cout << dir << ": " << a << " " << p << "(" << fail_cnt << "):" << time << " " << max_left << " " << max_right << " ";
		if (dir == 0 && cur <= 0    ) break;
		if (dir == 1 && cur >= n + 1) break;
		if (dir) {
			// right
			time += pos[max_right] - pos[cur];
			cur = max_right;
			while (time <= r && cur <= n && a >= atk[cur]) {
				a += atk[cur];
				if (cur < n) time += pos[cur + 1] - pos[cur];
				cur++;
			}
			if (cur >= n + 1) break;
			if (cur == max_right) fail_cnt++;
			else fail_cnt = 0;
			max_right = cur;
			dir = 0;
		} else {
			time += pos[cur] - pos[max_left];
			cur = max_left;
			while (time <= r && cur >= 1 && a >= atk[cur]) {
				a += atk[cur];
				if (cur > 1) time += pos[cur] - pos[cur - 1];
				cur--;
			}
			if (cur <= 0) break;
			if (cur == max_left) fail_cnt++;
			else fail_cnt = 0;
			max_left = cur;
			dir = 1;
		}
	}
	return a;
}
void solve() {
	// duo ce yao qing kong!!!
	// bu yao quan bu qing kong!!!
	// yong duo shao qing duo shao!!!
	n = read();
	int q = read();
	for (int i = 1; i <= n; i++) {
		atk[i] = read();
	}
	for (int i = 1; i <= n; i++)
		pos[i] = read();
	while (q--) {
		ll b = read();
		ll y = read();
		ll r = read();
		printf("%lld ", calc(b, y, r));
	}
	printf("\n");
}
struct Que {
	int id;
	ll a, p, r;
};
Que que[MAXN];
ll ans[MAXN], len[MAXN];
ll psum_atk[MAXN], lim[MAXN];
bool cmp(const Que &x, const Que &y) {
	return x.a < y.a;
}
void another_solve() {
	n = read();
	int q = read();
	for (int i = 1; i <= n; i++) {
		atk[i] = read();
		psum_atk[i] = psum_atk[i - 1] + atk[i];
	}
	for (int i = 1; i <= n; i++)
		pos[i] = read();
	for (int i = 1; i <= q; i++) {
		que[i].id = i;
		que[i].a = read();
		que[i].p = read();
		que[i].r = read();
	}
	sort(que + 1, que + 1 + n, cmp);
	len[0] = 0;
	for (int i = 1; i <= q; i++) {
		int id = que[i].id;
		lim[id] = upper_bound(pos + 1, pos + 1 + n, que[i].p + que[i].r) - pos - 1;
		ans[id] = ans[que[i - 1].id] + que[i].a - que[i - 1].a;
		len[id] = len[que[i - 1].id];
		for (int j = len[id] + 1; j <= n && ans[id] >= atk[j]; j++) {
			ans[id] += atk[j];
			len[id]++;
		}
	}
	for (int i = 1; i <= n; i++) {
		if (lim[i] < len[i]) {
			ans[i] -= psum_atk[len[i]] - psum_atk[lim[i]];
		}
		printf("%lld ", ans[i]);
	}
	printf("\n");
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read();
	int t = read();
	while (t--) {
		if (c >= 15) another_solve();
		else solve();
	}
	return 0;
}
