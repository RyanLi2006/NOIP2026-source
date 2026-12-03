#include<bits/stdc++.h>
#define LL long long
#define For(i,a,b)	for(int i=a;i<=b;i++)
#define Rep(i,a,b)	for(int i=a;i>=b;i--)
using namespace std;
const int N = 105;
const LL inf = 1e18;
int C, T, n;
LL a, b, ans;
vector<int> p;
void solve(LL x) {
	for (int i = 1; i * i <= x; i++) {
		if (x % i == 0) {
			p.push_back(i);
			if (x / i != i)	p.push_back(x / i);
		}
	}
	sort(p.begin(), p.end());
	n = (int)p.size();
}
LL gcd(LL x, LL y) {
	return y == 0 ? x : gcd(y, x % y);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> C >> T;
	while (T--) {
		p.clear();
		cin >> a >> b;
		ans = a*b / gcd(a, b);
		if (a == b) {
			cout << a << "\n";
		} else {
			LL c = llabs(a - b);
			solve(c);
			if (a > b)	swap(a, b);
			For(i, 0, n - 1) {
				int j = (a / p[i]) + (a % p[i] == 0 ? 0 : 1);
				LL ax = j*p[i];
				LL bx = ax - a + b;
				ans = min(ans, ax*bx / gcd(ax, bx));
			}
			cout << ans << "\n";
		}
	}
	return 0;
}