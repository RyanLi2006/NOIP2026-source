#include<bits/stdc++.h>
#define LL long long

using namespace std;
const int N = 1e5;
int c, t;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		LL a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a > b) swap(a, b);
		LL gd = __gcd(a, b), dat = b-a;
		LL sta = a/gd * b;
		for (int i = 1; i*i <= dat; i++) {
			if (dat % i == 0) {
				LL x = i;
				LL ta = (a/x+1) * x, tb = b+ta-a;
				LL res1 = ta/__gcd(ta, tb)*tb;
				x = dat / i;
				ta = (a/x+1) * x, tb = b+ta-a;
				LL res2 = ta/__gcd(ta, tb)*tb;
				sta = min({sta, res1, res2});
			}
		}
		cout << sta << '\n';
		
		
	}
	return 0;
}
