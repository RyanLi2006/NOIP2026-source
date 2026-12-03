#include <bits/stdc++.h>
using namespace std;
#define int long long 
int C, t, a, b;
vector<int>y;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> t;
	while (t--){
		y.clear();
		cin >> a >> b;
		int d = abs(a - b);
		if (d == 0){
			cout << a << endl;
			continue;
		}
		for (int i = 1; i * i <= d; i++){
			if (d % i == 0){
				y.push_back(i);
			}
		}
		for (int i = y.size() - 1; i >= 0; i--){
			if (d / y[i] != y[i]){
				y.push_back(d / y[i]);
			}
		}
		int ans = 1e18 + 10;
		for (int i = 0; i < y.size(); i++){
			int tmpa = (a % y[i] == 0 ? a : a + y[i] - a % y[i]);
			int tmpb = (b % y[i] == 0 ? b : b + y[i] - b % y[i]);
			ans = min(ans, tmpa * tmpb / y[i]);
		}
		cout << ans << endl;
	}
	return 0;
}
