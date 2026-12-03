#include<bits/stdc++.h>
#define int long long
using namespace std;
int C;

inline int gcd(int a,int b){
	while (b){
		int tmp = b;
		b = a % b;
		a = tmp;
	} 
	return a;
}

inline int lcm(int a,int b){
	return a / gcd(a,b) * b;
}

void solve(){
	int a,b; cin >> a >> b;
	int ans = lcm(a,b);
	if (C <= 15){
		for (int x = 1;x <= abs(a - b);++x) ans = min(ans,lcm(a + x,b + x));
	} else{
		int x = a,y = b;
		while (y){
			if (x < y) swap(x,y);
			ans = min(ans,lcm(a + x - y,b + x - y));
			x = x - y;
		}
	}
	cout << ans << '\n';
}

signed main(){
	cin.tie(0) -> ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T; cin >> C >> T;
	while (T--) solve();
}
/*
完蛋了怎么真考数学了
一点都不会数学啊
虽然说是出了个板题
But...
/fn/fn/fn/fn/fn/fn
*/
