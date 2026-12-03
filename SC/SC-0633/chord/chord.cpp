#include<bits/stdc++.h>
#define int long long
using namespace std;
int test,t;
inline int lcm(int a,int b){
	return a / __gcd(a,b) * b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin >> test >> t;
	while(t--){
		int a,b;
		cin >> a >> b;
		if(a == b){
			cout << a << endl;
			continue;
		}
		if(a > b) swap(a,b);
		int dt = abs(a - b);
		int x = 0;
		if(a % dt == 0) x = a / dt;
		else x = a / dt + 1;
		x *= dt;
		int y = x + dt;
		int ans = min(lcm(x,y),lcm(a,b));
		for(int i = 1;i * i <= x;i++){
			if(x % i == 0){
				if(x - i >= a)
					ans = min(ans,lcm(x - i,y - i));
				if(i >= a)
					ans = min(ans,lcm(i,i + dt));
				i = x / i;
				if(x - i >= a)
					ans = min(ans,lcm(x - i,y - i));
				if(i >= a)
					ans = min(ans,lcm(i,i + dt));
				i = x / i;
			}
		}
		cout << ans << endl;
	}
	return 0;
}