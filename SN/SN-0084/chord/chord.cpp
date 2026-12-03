#include <bits/stdc++.h>
using namespace std;
#define int long long
const int INF = 1e18;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C, T; cin >> C >> T;
	while(T--){
		int a, b; cin >> a >> b;
		if(a == b){
			cout << a << '\n';
			continue;
		}
		int cha = abs(a-b);
		int ans = INF;
		for(int i = 1; i*i <= cha; i++){
			int g, A, B;
			if(cha%i != 0) continue;
			
			g = i;
			A = a/g; if(a%g) A++;
			B = b/g; if(b%g) B++;
			ans = min(ans, g*A*B);
//			cout << g*A*B << '\n';
			
			if(cha/i == i) continue;
			
			g = cha/i;
			A = a/g; if(a%g) A++;
			B = b/g; if(b%g) B++;
			ans = min(ans, g*A*B);
//			cout << g*A*B << '\n';
		}
		cout << ans << '\n';
	}
	return 0;
}
