#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=998244353, INF=0x3f3f3f3f, MAXN=1e5+5;

ll t, c;
ll a, b;

int main () {
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) swap(a, b);  //确保a<=b
		ll d = b-a, na;
		if (d == 0) {
			cout << a << "\n";
			continue;
		}
		if (a%d == 0 || d%a == 0) {
			na = a;
		} else if (a > d) {
			na = ceil((double)a/d)*d;
		} else if ((16<=c&&c<=18)||a>d/2) {  //特殊性质C 
			na=d;
		} else {  //a<d, d>=2, 找>a的最小的d的因数 
			for (ll i = a+1; i <= d; i++) {  //暴力。理论80分 
				if (d%i==0) {
					na = i;
					break;
				}
			}
		}
		if (na > d) {
			cout << na/d*(na+d) << "\n";
		} else if (na <= d) {
			cout << na + d << "\n";
		}
	}
	return 0;
}
