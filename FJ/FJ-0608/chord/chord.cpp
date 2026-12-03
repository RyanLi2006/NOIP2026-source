#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if(c <= 15){
		while(t--){
			int a, b;
			cin >> a >> b;
			int mn = 1e18 + 10;
			for(int x = 0; x <= abs(a - b); x++){
				int ta = a + x;
				int tb = b + x;
				mn = min(mn, ta * tb / __gcd(ta, tb));
			}
			cout << mn << '\n';
		}
	}else if(c <= 18){
		while(t--){
			int a, b;
			cin >> a >> b;
			cout << abs(a - b) * 2 << '\n';
		}
	}
	
} 
/*
18 4
3 8
8 3
4 11
63 1000000000







*/

