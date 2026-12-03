#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const ll inf = 1e18;
int c, t;
ll a, b, ans;
void f(ll x){
	ll delta = ((a - 1) / x + 1) * x - a;
//	cerr << x << ':' << a + delta << ',' << b + delta << '=' << (a + delta) * (b + delta) / __gcd(a + delta, b + delta) << '\n';
	ans = min(ans, (a + delta) * (b + delta) / __gcd(a + delta, b + delta));
	return ;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b)
			swap(a, b);
		ans = a * b / __gcd(a, b);
		ll tmp = b - a;
		for(ll i = 1; i * i <= tmp; i++)
			if(tmp % i == 0)
				f(i), f(tmp / i);
		cout << ans << '\n';
	}
	return 0;
}
/*
0 1
9 9
*/
