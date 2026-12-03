#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6;
int c, T, a, b;
int Gcd(int x, int y){
	if(x == 0) return y;
	return Gcd(y%x, x);
}
void solve(){
	cin >> a >> b;
	if(a > b) swap(a, b);
	if(abs(a-b) == 0 || b%a == 0){
		cout << b << "\n";
		return ;
	}
	else if(abs(a-b) == 1){
		cout << a*b << "\n";
		return ;
	}
	int ans = a*b;
	for(int i = 0; i <= N; i++){
		if(b+i >= ans) break;
		int gcd = Gcd(a+i, b+i);
		ans = min((a+i)*(b+i)/gcd, ans);
	}
	if(c >= 16){
		int d = abs(a-b);
		for(int i = 0; i <= 1e18/d; i++){
			if(d < 1e5) break;
			if(i*d < b) continue;
			if(i*d > ans) break;
			int cnt = i*d-b;
			if((a+cnt)%d == 0) ans = min(ans, i*d);
		}
		cout << ans << "\n";
		return ; 
	}
	cout << ans << "\n";
	return ;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
