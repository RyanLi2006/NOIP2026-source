#include<bits/stdc++.h>
using namespace std;
int c , t; 
long long ans;
int main() {
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	cin >> c >> t;
	while(t--) {
		ans = LONG_LONG_MAX;
		int a , b;
		cin >> a >> b;
		if(a == b) {
			cout << a << "\n";
			continue;
		}
		if(a > b) swap(a , b);
		int n = b - a;
		vector<int> tmp;
		for(int i = 1 ; i * i <= n ; i++) {
			if(n % i == 0) {
				if(i * i != n) tmp.emplace_back(n / i);
				tmp.emplace_back(i);
			}
		}
		for(int i = 0 ; i < tmp.size() ; i++) {
			int fac = tmp[i];
			int res = b % fac;
			int x;
			if(res == 0) x = 0;
			else x = fac - res;
			ans = min(ans , 1ll * (a + x) * (b + x) / __gcd(a + x , b + x));
		}
		cout << ans << "\n";
	}
	return 0;
} 
