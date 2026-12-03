#include <bits/stdc++.h>
using namespace std;
using LL = long long;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int _id, _T;
	cin >> _id >> _T;
	if(10 <= _id && _id <= 12)
		for(LL a, b; _T--; cout.put('\n')) {
			cin >> a >> b;
			cout << a*b;
		}
	else if(16 <= _id && _id <= 18)
		for(LL a, b; _T--; cout.put('\n')) {
			cin >> a >> b;
			if(a > b) swap(a, b);
			cout << 2*(b-a);
		}
	else
		for(LL a, b; _T--; cout.put('\n')) {
			cin >> a >> b;
			if(a > b) swap(a, b);
			LL ans = 1e18;
			for(LL x = 0; a+x <= b; ++x)
				ans = min(ans, (a+x)*(b+x)/__gcd(a+x, b+x));
			cout << ans;
		}
	cout.flush(); return 0;
}
