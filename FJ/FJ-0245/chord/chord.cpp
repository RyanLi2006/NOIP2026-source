#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,T;
ll a,b;
ll gcd(ll x,ll y){
	if(y == 0) return x;
	return gcd(y,x % y);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		if(a > b) swap(a,b);
		if(gcd(a,b) == a){
			cout << b << endl;
		}else{
			ll y = b - a;
			ll x = ((a + y - 1) / y) * y - a;
			ll ans = ((a + x) / gcd(a + x,b + x) * (b + x));
			
			for(int i = 2; i * i <= y; i++){
				if(y % i) continue;
				ll delta = ((a + i - 1) / i) * i - a;
				ll nx = a + delta,ny = b + delta;
				ll g = gcd(nx,ny);
				nx /= g;
				ans = min(ans,nx * ny);
				
				ll ni = y / i;
				delta = ((a + ni - 1) / ni) * ni - a;
				nx = a + delta,ny = b + delta;
				g = gcd(nx,ny);
				nx /= g;
				ans = min(ans,nx * ny);
			}
			cout << ans << endl;
		}
	}
	return 0;
}
