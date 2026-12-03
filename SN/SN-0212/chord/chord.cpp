//SN-0212 李晋东 西安市高新一中初级中学 
#include <bits/stdc++.h>
#define int long long
#define INF 1e18
using namespace std;
int c, t;
void solve(){
	int a, b;
	cin >> a >> b;
	if(a < b) swap(a, b);
	int k = a - b;
	if(k == 0){
		cout << a << "\n";
		return;
	}
	int ans = a * b;
	if(b <= k){
		for(int i = 1; i * i <= k; i++){
			if(k % i == 0){
				int x1 = i - b, x2 = k / i - b;
				if(x1 >= 0) ans = min(ans, (a + x1) * (b + x1) / i);
				if(x2 >= 0) ans = min(ans, (a + x2) * (b + x2) / (k / i));
			}
		}
	}else{
		int x = b % (a - b);
		ans = min(ans, (a + x) * (b + x) / k);
	}
	cout << ans << "\n";
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}

