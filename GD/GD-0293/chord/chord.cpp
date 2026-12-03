#include <bits/stdc++.h>
using namespace std;
#define int long long
int C,_;
int gcd(int f1,int f2){
	if(f2 == 0) return f1;
	return gcd(f2,f1 % f2);
}
int f,a,b;
bool check(int x){
	if(a % x != b % x) return false;
	return true;
}
void solve(){
	cin >> a >> b;
	int ans = a / gcd(a,b) * b;
	f = abs(a - b);
	//Ã¶¾Ùgcd 
	for(int y = 1; y * y <= f; y++){
		if(f % y != 0) continue;
		if(a % y == b % y){
			int f1 = (a % y == 0 ? a : a + (y - a % y));
			int f2 = (b % y == 0 ? b : b + (y - b % y));
			ans = min(ans,f1 / gcd(f1,f2) * f2);
		}
		int fy = f / y;
		if(a % fy == b % fy){
			int f1 = (a % fy == 0 ? a : a + (fy - a % fy));
			int f2 = (b % fy == 0 ? b : b + (fy - b % fy));
			ans = min(ans,f1 / gcd(f1,f2) * f2);
		}
	}
	cout << ans << '\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin >> C >> _;
	while(_--) solve();
	return 0;
}
