#include <bits/stdc++.h>
using namespace std;
#define int long long

int get_ans(int a, int b, int mod){
//	assert(a % mod == b % mod);
	int cha = mod - a % mod;
	if(cha == mod) cha = 0;
	a += cha; b += cha;
	return a * b / __gcd(a, b); 
}

void solve(){
	int a, b;
	cin >> a >> b;
	if(a == b){
		cout << a << "\n";
		return ; 
	}
	if(a > b) swap(a, b);
	
	int cha = b - a, ans = a * b / __gcd(a, b);
	for(int i = 1; i * i <= cha; i++){
		if(cha % i == 0){
			ans = min(ans, get_ans(a, b, i));
			ans = min(ans, get_ans(a, b, cha / i));
		}
	}
	cout << ans << "\n";
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
