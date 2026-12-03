#include <bits/stdc++.h>
#define LL long long
using namespace std;
LL c, t, a, b;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (b - a == 1) cout << a * b << '\n';
		else if (b - a <= 1E4) {
			LL mi = a * b / __gcd(a, b);
			for (int i = 1; i <= b - a; i ++)
				mi = min(mi, (a+i)*(b+i)/__gcd(a+i,b+i));
			cout << mi << '\n';
		} else {
			vector<LL> p;
			LL pos = b - a, mi = a * b / __gcd(a, b);
			for (int i = 2; i*i <= pos; i ++) {
				if (pos % i == 0) p.push_back(i);
				if (i * i != pos) p.push_back(pos / i);
			}
			int len = p.size();
			for (int i = 0; i < len; i ++) {
				LL t = p[i];
				mi = min(mi, (a+t)*(b+t)/__gcd(a+t,b+t));
			}
			cout << mi << '\n';
		}
	}
	return 0;
}
