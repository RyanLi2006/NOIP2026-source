#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll gcd(ll x,ll y){
	if (!y) return x;
	else return gcd(y,x % y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> c >> t;
	while (t --){
		ll a,b;cin >> a >> b;
		if (abs(a - b) == 1){
			cout << a * b << '\n';continue;
		}
		ll pos = 0;
		ll maxx = max(a,b),minn = 0x3f3f3f3f3f3f3f3f;
		for (int i = 0;i <= maxx;i ++){
			ll k = (a + i) * (b + i) / gcd(a + i,b + i);
			if (minn > k){
				minn = k;pos = i;
			} 
			if (max(a + i,b + i) / min (a + i,b + i) == 0)break; 
		}
		cout << minn << '\n';
	}
}

