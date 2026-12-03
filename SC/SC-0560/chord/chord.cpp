#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c , t;
	cin >> c >> t;
	while(t--){
		int a , b , ans = LLONG_MAX;
		cin >> a >> b;
		if(a > b) swap(a , b);
		if(a == b){
			cout << a << "\n";
			continue;
		}
		int d = b - a;
		int sq = sqrt(d);
		for(int i = 1; i <= sq; i++){
			if(d % i == 0){
				int aa = (int)(ceil(a * 1.0 / i) * i) , bb = (int)(ceil(b * 1.0 / i) * i);
				ans = min(ans , aa * bb / i);
				i = d / i;
				aa = (int)(ceil(a * 1.0 / i) * i) , bb = (int)(ceil(b * 1.0 / i) * i);
				ans = min(ans , aa * bb / i);
				i = d / i;
			}
		}
		cout << ans << "\n";
	}
	return 0;
}