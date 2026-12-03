#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int qwq,a,b;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	#ifndef LOCAL
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	#endif
	cin >> qwq >> qwq;
	while(qwq--){
		cin >> a >> b;
		if(a == b){
			cout << a << endl;
			continue;
		}
		int d = abs(a - b),ans = 5e18;
		auto upd = [&](int t){
			int x = (a % t == 0 ? 0 : t - a % t);
			int gcd = __gcd(a + x,b + x);
			ans = min(ans,(a + x) * (b + x) / gcd);
		};
		for(int i = 1;i * i <= d;i++)if(d % i == 0){
			upd(i),upd(d / i);
		}
		cout << ans << endl;
	}
}
