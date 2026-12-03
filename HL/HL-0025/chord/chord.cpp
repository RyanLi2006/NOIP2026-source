#include <bits/stdc++.h>
using namespace std;
#define int long long
int C, T, a, b;
int Lcm (int x, int y) {
	return x*y/__gcd(x, y);
}
void sol () {
	cin >> a >> b;
	if (a>b) swap(a, b);
	int d=b-a, ans=Lcm(a, b);
	for (int i=1; i*i<=d; ++i)
		if (d%i==0) {
			ans=min(ans, Lcm(a+(i-a%i), b+(i-a%i)));
			ans=min(ans, Lcm(a+(d/i-a%(d/i)), b+(d/i-a%(d/i))));
		}
	cout << ans << '\n';
}

signed main () {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while (T--) sol();
    return 0;
}
