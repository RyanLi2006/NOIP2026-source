#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while (t--){
		ll a, b;
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		if (a == b)
			cout << a;
		else{
			ll Gcd = b - a, ans = a * b / __gcd(a, b);
			for (ll i = 1; i * i <= Gcd; ++i){
				if (Gcd % i != 0)
					continue;
				ll val = i - (a % i);
				ans = min(ans, (a + val) * (b + val) / i);
				val = (Gcd / i) - (a % (Gcd / i));
				ans = min(ans, (a + val) * (b + val) / (Gcd / i));
			}
			cout << ans;
		}
		cout << '\n';
	}
}
