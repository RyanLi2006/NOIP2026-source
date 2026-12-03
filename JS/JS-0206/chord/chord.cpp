#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pil pair<int,ll>
#define pli pair<ll,int>
#define fi first
#define se second
using namespace std;
ll lcm(ll a,ll b){
	ll x = __gcd(a,b);
	return a * b / x;
}
ll calc(ll a,ll b,ll k){
	if(a % k == 0 && b % k == 0)
		return 0x3f3f3f3f3f3f3f3f;
	return lcm(a / k + 1,b / k + 1) * k;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t --){
		ll a,b;
		cin >> a >> b;
		ll ans = lcm(a,b);
		if(a < b)
			swap(a,b);
		if(a % b == 0){
			cout << a << '\n';
			continue;
		}
		ll del = abs(a - b);
		for(ll i = 1 ; i * i <= del ; i ++){
			if(del % i == 0){
				ans = min(ans,calc(a,b,i));
				ans = min(ans,calc(a,b,del / i));
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
//9:05 T1 jie shu
//you dian shen mi,T1 ju ran kao shu xue le