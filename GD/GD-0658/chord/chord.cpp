#include<bits/stdc++.h>
using namespace std;


typedef long long LL;

int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int TC, T;
	cin >> TC >> T;
	while (T --) {
		LL a, b;
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (a == 1) {
			cout << b << "\n";
			continue;
		}
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		LL tmp = b - a;
		LL sq = sqrt(tmp);
		LL ans = a / __gcd(a, b) * b;
		for (LL i = 1; i <= sq; i ++) if (tmp % i == 0) {
			LL tn;
			tn = i;
			LL hav = a / tn + 1;
			if (a % tn == 0) hav --;
			LL ta = hav * tn - a;
			LL A = a + ta, B = b + ta;
			LL now = A / __gcd(A, B) * B;
			ans = min(ans, now);
			
			tn = tmp / i;
			hav = a / tn + 1;
			if (a % tn == 0) hav --;
			ta = hav * tn - a;
			A = a + ta, B = b + ta;
			now = A / __gcd(A, B) * B;
			ans = min(ans, now);
		}
		cout << ans << "\n";
	}
	
	return 0;
}
