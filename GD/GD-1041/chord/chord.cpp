#include<bits/stdc++.h>
using namespace std;
long long calc(int a, int b, int mod){
	a = (a + mod - 1) / mod * mod;
	b = (b + mod - 1) / mod * mod;
	return 1ll * a / mod * b;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;cin >> c >> t;
	while(t--){
		int a, b;cin >> a >> b;
		if(a == b) cout << a << "\n";
		else{
			int mod = a - b;
			if(mod < 0) mod = -mod;
			long long ans = 2e18;
			for(int i = 1;i * i <= mod;i++){
				if(mod % i == 0){
					ans = min(ans, calc(a, b, i));
					ans = min(ans, calc(a, b, mod / i));
				}
			}
			cout << ans << "\n";
		}
	}
	return 0;
} 
