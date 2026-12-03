#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
//typedef __int128 
#define int long long
#define DEBUG(x, y) (cerr << #x << ":" << (x) << (y))

constexpr int MAXN = 10;
struct PR{
	int num, cnt;
};
int T, TC;
int a, b;
vector<PR> fac;
int len; 
LL ans;

void clr() {
	fac.clear();
}

void devide(int x) {
	int t = x;
	for (int i = 2; i*i <= t; i++) {
		if (t % i == 0) {
			int c = 0;
			while (t % i == 0) {
				c ++ ;
				t /= i;
			}
			fac.push_back( { i, c } );
		}
	}
	if (t > 1) fac.push_back( { t, 1 } );
}

void dfs(int p, LL num) {
	if (p == len) {
		LL low = (b+num-1)/num;
//		DEBUG(num, ' '); DEBUG(low, endl);
		num *= low;
//		if ((num-b+a)*num / __gcd(a-b, low * num) == 600000) {
//			DEBUG(num-b, endl);
//		}
		ans = min(ans, (num-b+a)*num / __gcd(a-b, num));
		return;
	}
	LL t = 1;
	for (int i = 0; i<=fac[p].cnt; i++) { // ËÑÒ»¸ö£¡ 
		dfs(p+1, num*t);
		t *= fac[p].num;
	}
}

void solve(int a, int b) {
	devide(a-b);
//	DEBUG(a-b, ' '); DEBUG(b, endl);
//	for (PR p : fac) {
//		DEBUG(p.num, ' '); DEBUG(p.cnt, endl);
//	}
	len = fac.size();
	dfs(0, 1);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	freopen("chord6.in", "r", stdin);
//	freopen("myout.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> TC >> T;
	while (T--) {
		cin >> a >> b;
		clr();
		if (a < b) swap(a, b);
		ans = a*b / __gcd(a, b);
		solve(a, b);
		cout << ans << '\n';
	}
	return 0;
}
