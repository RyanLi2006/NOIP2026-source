#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,c;
int gcd(int x,int y) {
	return (x%y==0)?y:gcd(y,x%y);
}
void slv() {
	cin >> a >> b ;
	if(a > b) swap(a,b);
	int x = b - a,res = 2e18;
	if(a == b) res = a;
	for(int i=1;i*i<=x;i++){
		if(x % i == 0) {
			int fx = (a - a % i + i);
			if(a % i == 0) fx = a;
			while(gcd(fx,x) != i) fx += i; 
			res = min(res,(fx - a + b) / i*fx);
			i = x / i;
			fx = (a - a % i + i);
			if(a % i == 0) fx = a;
			while(gcd(fx,x) != i) fx += i; 
			res = min(res,(fx-a+b) / i*fx);
			i = x/i;
		}	
	}
	cout << res << "\n";
	return;
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin >> c >> T ;
	while(T--) slv();
	return 0;
}