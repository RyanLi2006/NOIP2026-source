#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 100005;
const ll inf = 5e18;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,_;cin >> c >> _;
	while(_--){
		ll a,b;cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a > b)swap(a,b);
		ll d = b-a,ans = inf;
		for(ll i=1;i*i <= d;++i){
			if(d % i == 0){
				//gcd(a,b) = i;
				ll x = (i - a % i) % i;
				ans = min(ans,(a+x) / i * (b+x));
				ll o = d / i;
				x = (o - a % o) % o;
				ans = min(ans,(a+x) / o * (b+x));
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
