#include <iostream>
#include <cmath>
using namespace std;
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	for (cin >> c >> T; T; T--){
		int a, b;
		cin >> a >> b;
		int d = abs(a - b), m = min(a, b);
		if (d % m == 0){cout << max(a, b) << '\n'; continue;}
		long long ans = 1ll * a * b;
		for (int i = 1; i * i <= d; i++){
			if (d % i == 0){
				long long nm = 1ll * (m + i - 1) / i * i;
				ans = min(ans, nm / i * (nm + d));
				int j = d / i;
				nm = 1ll * (m + j - 1) / j * j;
				ans = min(ans, nm / j * (nm + d));
			}
		}
		cout << ans << '\n';
	} 
	return 0;
} 
