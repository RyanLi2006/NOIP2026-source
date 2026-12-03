#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF = 1e18 + 10;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);  cout.tie(0);
	cin >> c >> t;
	while(t--){
		ll a,b;
		cin >> a >> b;
		if(a == b){
			cout << a << endl;
			continue;
		}
		if(a > b)
			swap(a,b);
		ll diff = b - a;
		vector <ll> primes;
		for(int i = 1;i <= sqrt(diff);i++){
			if(!(diff % i)){
				primes.push_back(i);
				if(i != diff / i)
					primes.push_back(diff / i);
			}
		}
		ll ans = INF;
		for(auto g : primes){
			ll x = (g - (a % g)) % g;
			ll num = (a + x) / __gcd(a + x,b + x) * (b + x);
			if(num >= max(a,b))
				ans = min(ans,num);
		}
		cout << ans << endl;
	}
	return 0;
}
