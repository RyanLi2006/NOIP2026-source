/*
T:1s
M:1024MB
*/
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ldb=long double;
using db=double;
using i128=__int128;
using ull=unsigned long long;
using uint=unsigned int;
ll x_gcd(ll x,ll y){
	if(!y){
		return x;
	}
	return x_gcd(y,x%y);
}
ll x_lcm(ll x,ll y){
	return x/x_gcd(x,y)*y;
}
void T_solve(){
	ll a,b;
	cin>>a>>b;
	if(a>b){
		swap(a,b);
	}
	ll ans=x_lcm(a,b);
	ll op;
	for(ll i=1;i<=(b-a)/i;i++){
		if((b-a)%i==0){
			op=(a+i-1)/i;
			op*=i;
			ll d=op-a;
			ans=min(ans,x_lcm(a+d,b+d));
			ll j=(b-a)/i;
			op=(a+j-1)/j;
			op*=j;
			d=op-a;
			ans=min(ans,x_lcm(a+d,b+d));
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		T_solve();
	}
	return 0;
}

