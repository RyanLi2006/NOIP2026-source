#include<bits/stdc++.h>
#define int long long
using namespace std;

void solve(){
	int a, b;
	cin >> a >> b;
	if(a > b) swap(a, b);
	int d = b - a;
	if(d < a){
		int num = a / d;
		int to = (num + 1) * d;
		a = to, b = to + d;
		cout << a * b / __gcd(a, b) << '\n';
	}
	else{
		int ans = 1e18;
		for(int i = 1; i * i <= d; i++){
			if(d % i == 0){
				if(i >= a) ans = min(ans, i);
				if(d / i >= a) ans = min(ans, d / i);
			}
		}
		cout << ans + d << '\n';
	}
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T = 1;
	cin >> c >> T;
	while(T--) solve();
	return 0;
}//47min,9:17´òÍê 
