#include <bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
ll solve(ll a,ll b){
	if(a>b)swap(a,b);
	if(b%a==0)return b;
	ll dt=b-a;
	ll ans=0x7f7f7f7f7f7f7f7f;
	ll lim=sqrtl(dt);
	for(int i=1;i<=lim+5;++i)
		if(dt%i==0){
			ll x=(i-a%i)%i;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			ll i2=dt/i;
			ll x2=(i2-a%i2)%i2;
			ans=min(ans,(a+x2)*(b+x2)/gcd(a+x2,b+x2));
		}
	return ans;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	ll a,b;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		cout<<solve(a,b)<<'\n';
	}
	return 0;
}
