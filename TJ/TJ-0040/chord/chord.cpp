#include <bits/stdc++.h>
#define ll long long
using namespace std;

int c, t;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	cin >> c >> t;
	while(t--) {
		ll a, b; cin >> a >> b;
		if(a < b) swap(a, b);
		if(a == b) {
			cout << a << "\n";
			continue;
		}
		if(a - b < b) {
			ll del = a - b;
			ll ans = a * b / __gcd(a,b), ans2 = LLONG_MAX;
			if(b % del != 0) {
				ll bs1 = (a+del-1)/del, bs2 = (b+del-1)/del;
//				cout << del << " " << bs1*del-a << " " << bs2*del-b << "\n";
				if(del*bs1-a == del*bs2-b) ans2 = (bs1*bs2)/__gcd(bs1,bs2)*del;
			}

			cout << min(ans, ans2) << "\n";
			continue;
		}
		if(a % b == 0) {
			cout << a << "\n";
			continue;
		}
		ll del = a - b, beishu = 1;
		bool flag = false;
		for(int i=2; i*i<=del; i++) {
			while(del % i == 0) {
				beishu *= i;
				del /= i;
				if(del <= b) {
					beishu /= i, flag = true;
					break;
				}
			}
			if(flag) break;
		}
		cout << (a-b)/beishu*(beishu+1) << "\n";
	}

	return 0;
}
