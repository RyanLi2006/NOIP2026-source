#include<bits/stdc++.h>
#define int long long

using namespace std;

int c,t,a,b;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		int ans = 4e18;
		cin >> a >> b;
		if(a > b)swap(a,b);
		b -= a;
		if(b == 0){
			cout << a << "\n";
			continue;
		}else if(16 <= c && c <= 18){
			ans = (a * a + a * b) / __gcd(a,b);
			a = (a - 1) / b * b + b;
			ans = min(ans,(a * a + a * b) / __gcd(a,b));
			cout << ans << "\n";
			continue;
		}
		while(1){
			ans = min(ans,(a * a + a * b) / __gcd(a,b));
			if(a++ % b == 0)break;
		}
		cout << ans << "\n";
	}
	return 0;
}
