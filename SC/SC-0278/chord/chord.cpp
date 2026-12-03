#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c, T, a, b, d, ans, n , m;

ll gcd(ll x, ll y){
	if(x > y) swap(x, y);
	if(x == 0) return y;
	return gcd(y % x, x);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> c >> T;
	while(T --){
		cin >> a >> b;
		if(a < b) swap(a, b);
		
		ans = a * b / gcd(a, b);
		
		d = a - b;
		if(d == 0){
			cout << ans << "\n";
			continue;
		}
		
		for(int i = 1;i * i <= d;i ++){
			if(d % i != 0)continue;
			n = (a - 1) / i + 1;
			m = (b - 1) / i + 1;
			ans = min(ans, n * m / gcd(n, m) * i);
			n = (a - 1) / (d / i) + 1;
			m = (b - 1) / (d / i) + 1;
			ans = min(ans, n * m / gcd(n, m) * (d / i));
		}
		
		cout << ans << "\n";
	}
	
	return 0;
} 