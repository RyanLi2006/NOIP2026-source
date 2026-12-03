#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
	int a , b;
	cin >> a >> b;
	if(a < b) swap(a , b); // a > b
	int bet = a - b;
	vector<int> p;
	p.reserve(1000);
	for(int i = 1; 1ll * i * i <= bet; i++){
		if(bet % i == 0){
			p.push_back(i);
			if(1ll * i * i != bet) p.push_back(bet / i);
		}
	}
	long long ans = 1ll * a * b / __gcd(a,b);
	for(auto fa : p){
		int x = fa - a % fa;
		ans = min(ans , 1ll * (a + x) * (b + x) / __gcd(a + x , b + x));
	}
	cout << ans << '\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c , t;
	cin >> c >> t;
	while(t--){
		solve();
	}
}
