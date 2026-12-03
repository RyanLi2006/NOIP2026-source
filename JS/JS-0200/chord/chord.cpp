#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll f(ll a, ll b, ll x){
	return (a + x) / __gcd(a + x, b + x) * (b + x);
}

void solve(){
	ll a, b;
	cin >> a >> b;

	if(b > a)
		swap(a, b);

	ll ans = a / __gcd(a, b) * b, t = a - b;
	if(t >= b){
		for(ll i = 1; i * i <= t; i++){
			if(t % i == 0){
				if(i >= b)
					ans = min(ans, f(a, b, i - b));
				if(t / i >= b)
					ans = min(ans, f(a, b, t / i - b));
			}
		}
	}
	else{
		for(ll i = 1; i * i <= t; i++){
			if(t % i == 0)
				ans = min({ans, f(a, b, ((b - 1) / i + 1) * i - b), f(a, b, ((b - 1) / (t / i) + 1) * (t / i) - b)});
		}
	}

	cout << ans << '\n';
}

int main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	int c, t;
	cin >> c >> t;
	while(t--)
		solve();

	return 0;
}