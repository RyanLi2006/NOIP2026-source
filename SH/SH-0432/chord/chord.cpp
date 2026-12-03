#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,x,y;
inline int gcd(int x,int y){
	return y?gcd(y,x % y):x;
}
inline int lcm(int x,int y){
	return x * y / gcd(x,y);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> x >> y;
		int z = abs(x - y),ans = lcm(x,y);
		for(int i = 1;i * i <= z;i++){
			if(z % i) continue;
			int j = z / i;
			ans = min(ans,min(lcm(x + i - x % i,y + i - y % i),lcm(x + j - x % j,y + j - y % j)));
		}
		cout << ans << '\n';
	}
	return 0;
}
