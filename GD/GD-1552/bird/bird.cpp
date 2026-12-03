#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
const int N = 5005;
int c, T, n, p, a[N], b[N];
int qpow(int x, int k){
	int res = 1;
	while(k){
		if(k&1) res = res*x%mod;
		x = x*x%mod;
		k >>= 1;
	}
	return res%mod;
}
bool che(int n){
	for(int i = 1; i <= 3; i++){
		if(a[i] != 0 && b[i] == 0) return 0;
	}
	bool f = 1;
	for(int i = 1; i <= n; i++){
		if(b[i] == i) continue;
		if(a[i] == b[i]) continue;
		if(a[i] == 0 && b[i] == i) continue;
		f = 0;
		break;
	}
	if(f) return 1;
	if(b[1] == b[2] && (b[1] != 3 || b[3] == 3)) return 1;
	if(b[2] == b[3] && (b[3] != 1 || b[1] == 1)) return 1;
	if(b[1] == b[3] && b[2] == 2) return 1;
	return 0;
}
void solve(){
	int ans = 0;
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	if(n == 1){
		if(a[1] == 0) ans = 1+p;
		else ans = p;
		cout << ans << "\n";
		return ;
	}
	if(n == 2){
		for(int i = 1; i <= 22; i++){
			int x = i/10%10, y = i%10;
			if(x > 2 || y > 2) continue;
			if(x == 0 && a[1] != 0) continue;
			if(y == 0 && a[2] != 0) continue;
			if(x == 2 && y == 0) continue;
			if(y == 1 && x == 0) continue;
			if(x == 2 && y == 1) continue;
			int sum = x+y;
			ans += qpow(p, sum);
		}
		cout << ans << "\n";
		return ; 
	}
	if(n == 3){
		for(int i = 1; i <= 333; i++){
			b[1] = i/10/10%10, b[2] = i/10%10, b[3] = i%10;
			if(b[1] > 3 || b[2] > 3 || b[3] > 3) continue;
			if(che(3)){
				int sum = b[1]+b[2]+b[3];
				ans += qpow(p, sum);
			}
		}
		cout << ans << "\n";
	}
	return ;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
