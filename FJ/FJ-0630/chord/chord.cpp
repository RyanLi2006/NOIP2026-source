#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
ll a,b;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b; 
		if(a>b) swap(a,b);
		ll ans=2e9,p=0;
		for(ll i=0;i<=b-a;i++){
			ll l=(a+i)/__gcd(a+i,b+i)*(b+i);
			if(ans>l) ans=l,p=i;
		}
		cout << ans << '\n';
	}
	return 0;
} 
