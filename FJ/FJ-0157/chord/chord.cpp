#include<bits/stdc++.h>
using namespace std;
#define maxn 100010
#define ll long long
#define db double
ll mgcd(ll a, ll b){
	if(a%b == 0) return b;
	return mgcd(b, a%b);
}
ll a[maxn];
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ll c, t, n, m;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ll k = abs(n-m);
		if(k == 0){
			cout<<n<<endl;
			continue;
		}
		int cnt = 0;
		for(int i=1;i*i<=k;i++){
			if(k%i == 0){
				a[++cnt] = i;
				if(i!=k/i){
					a[++cnt] = k/i;
				}
			}
		}
		ll ans = 1e18;
		for(int i=1;i<=cnt;i++){
			ll lft = n/a[i]*a[i]+bool(n%a[i])*a[i];
			ll rht = lft-n+m;
			ans = min(ans, lft*rht/mgcd(lft, rht));
//			cout<<a[i]<<" "<<lft<<" "<<lft-n<<' '<<ans<<endl;
		}
		cout<<ans<<endl;
	}
	return 0;
}
