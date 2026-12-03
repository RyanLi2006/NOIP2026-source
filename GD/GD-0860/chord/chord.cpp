#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C, T;
	cin >> C >> T;
	while(T--){
		int a, b;
		cin >> a >> b;
		if(a > b){
			swap(a, b);
		}
		int f = b - a;
		int ans = a * b / __gcd(a, b);
		for(int i = 1; i * i <= f; i++){
			if(f % i == 0){
				int c = i - (b % i);
				ans = min(ans, (a + c) * (b + c) / i);
				int ii = f / i;
				c = ii - (b % ii);
				ans = min(ans, (a + c) * (b + c) / ii);
			}
		}
		cout << ans << "\n";
	}
	return 0;
} 
