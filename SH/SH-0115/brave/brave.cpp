# include <iostream>
# include <algorithm>
# include <map>

typedef long long LL;
void write(LL x) {
	if (!x) return ;
	write(x / 10LL);
	putchar(x % 10LL + '0');
}
const int NR = 5e5 + 10;
int C, T, N, Q;
int x[NR], y, head, far;
LL a[NR], b, r, aa[NR], s[NR], need_b[NR];
bool vis[NR];
std::map<int, LL> mp;
void init() {
	if (C < 15) {
		mp.clear();
		for (int i = 1; i <= N; i++) {
			mp[x[i]] = a[i];
		}
	}
	head = 1;
}
void solve();
void solve2();
void solve2_pre();
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while (T--) {
		scanf("%d%d", &N, &Q);
		for (int i = 1; i <= N; i++) scanf("%lld", a + i);
		for (int i = 1; i <= N; i++) scanf("%d", x + i);
		if (C >= 15 && C <= 17) solve2_pre();
		while (Q--) {
			scanf("%lld%d%lld", &b, &y, &r);
			init();
			if (C >= 15 && C <= 17) solve2();
			else solve();
			write(b); putchar(' ');
//			printf("%lld ", b);
		}
		puts("");
	}
	return 0;
}
void solve2_pre() {
	s[0] = 0;
	for (int i = 1; i <= N; i++) s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= N; i++) {
		need_b[i] = std::max(need_b[i - 1], a[i] - s[i - 1]);
	}
}
void solve2() {
	far = std::upper_bound(need_b + 1, need_b + 1 + N, b) - need_b;
	if (far > N) far = N;
	if (far >= 0 && need_b[far] > b) far--;
	if (far == 0) return ;
	if (r >= (LL)(x[far] - y)) {
		b += s[far];
	} else {
		int tmp = std::lower_bound(x + 1, x + 1 + far, (int)std::min(1000000010LL, r + (LL)y)) - x;
		if (r + (LL)y < (LL)x[tmp]) tmp--;
		if (tmp == 0) return ;
		b += s[tmp];

	}
}

void solve() {
	bool flag1 = false, flag2 = false;
	while (r > 0 && (!mp.empty())) {
		auto to = mp.lower_bound(y);
		if ((to == mp.begin() && head == -1) || (to == mp.end() && head == 1)) {
			return ;
		}
		if (head == -1) {
			to--;
		}
		int pos = to->first; LL val = to->second;
		if (b >= val) {
			flag1 = flag2 = false;
			r -= abs(y - pos);
			if (r >= 0) {
				b += val;
				y = pos;
			}
			mp.erase(to);
		} else {
			if (head == 1) flag1 = true;
			if (head == -1) flag2 = true;
			head *= -1;
			r -= abs(y - pos) * 2LL;
		}
		if (flag1 && flag2) return ;	
	}
}
