#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+7;
const ll inf=1e18+7;
ll c,t;
ll a,b;
ll lcm(ll x,ll y){
	return (x*y)/__gcd(x,y);
}
bool check(ll x){
	for(ll i=2;i<=sqrt(x);i++){
		if(x%i==0)return 0;
	}
	return 1;
}
void sol(){
	if(abs(a-b)==1){
			cout << a*b << "\n";
			return ;
	}
	if((c>=0&&c<=20)){
		ll ans=inf;
		for(ll i=0;i<=950000;i++){
			ll k=lcm(a+i,b+i);
			ans=min(ans,k);
		}
		cout << ans << "\n";
		return ;
	}
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		sol();
	}
	return 0;
}
//jian brave
//luogu:YKML
//I love LMK
