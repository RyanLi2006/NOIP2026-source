#include<bits/stdc++.h>
using namespace std;
#define int long long 
int c,t;
inline int lcm(int x,int y){
	return x * y / __gcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin); freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--){
		int a,b;
		cin >> a >> b;
//		int lim = lcm(a,b),ans = 1e18;
//		if (a > b) swap(a,b);
//		if (a == b){
//			cout << a << "\n";
//			continue;
//		}
//		cout << min((b - a) * 2,lim) << "\n";
//		if (a > b) swap(a,b);
//		for(int i = 0;i <= lim;i++){
//			if ((b + i) % (a + i) == 0){
//				ans = b + i;
//				break;
//			}
//		}
//		cout << min(lim,ans) << "\n";
		if (c <= 9){
			int lim = lcm(a,b),ans = 1e18;
			if (a > b) swap(a,b);
			for(int i = 0;i <= lim;i++){
				if ((b + i) % (a + i) == 0){
					ans = b + i;
					break;
				}
			}
			cout << min(lim,ans) << "\n";
		}
		if (c >= 10 and c <= 12){
			cout << lcm(a,b) << "\n";
		}
		if (c >= 13 and c <= 15){
			int lim = lcm(a,b),ans = 1e18;
			if (a > b) swap(a,b);
			for(int i = 0;i <= b - a;i++){
				if ((b + i) % (a + i) == 0){
					ans = b + i;
					break;
				}
			}
			cout << min(ans,lim) << "\n";
		}	
		if (c >= 16 and c <= 18){
			if (abs(b - a) < 1e6){
				int lim = lcm(a,b),ans = 1e18;
				if (a > b) swap(a,b);
				for(int i = 0;i <= b - a;i++){
					if ((b + i) % (a + i) == 0){
						ans = b + i;
						break;
					}
				}
				cout << min(ans,lim) << "\n";
				continue;
			}
			if (a > b) swap(a,b);
			cout << (b - a) * 2 << "\n";
		}
		if (c > 18) cout << cout << (b - a) * 2 << "\n";
	}
	return 0;
}
