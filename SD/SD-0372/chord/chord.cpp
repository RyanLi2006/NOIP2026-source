#include<bits/stdc++.h>
using namespace std;

#define int long long

int c,t,a,b;

signed main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t --){
		cin >> a >> b;
		if(a > b)
			swap(a,b);
		int d = b - a;
		if(b % a == 0){
			cout << b << "\n";
			continue;
		}
		if(b - a == 1){
			cout << a * b << "\n";
			continue;
		}
		int ans = a * b;
		for(int i = 1;i <= sqrt(d);i ++){
			if(d % i == 0){
				int x = b + (i - b % i);
				int y = a + (i - a % i);
				if(b % i == 0)
					x = b;
				if(a % i == 0)
					y = a;
				ans = min(x * y / __gcd(x,y),ans);
				int p = d / i;
				x = b + (p - b % p);
				y = a + (p - a % p);
				if(b % p == 0)
					x = b;
				if(a % p == 0)
					y = a;
				ans = min(x * y / __gcd(x,y),ans);
			}
		}
		cout << ans << "\n";
	}
	return 0;
}














