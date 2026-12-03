#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b;
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x/gcd(x,y)*y;
}
int main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		//求一个最小的(a+x)%k==0(k=a-b,x>=0)
		ll t=b-a;
		if(t==0){
			cout<<a<<"\n";
			continue;
		}
		ll ans=2e18;
		for(ll k=1;k*k<=t;k++){
			if(t%k==0){
				ll ta=(a+k-1)/k*k;
				ans=min(ans,lcm(ta,ta+t));
				ta=(a+t/k-1)/(t/k)*(t/k);
				ans=min(ans,lcm(ta,ta+t));
			}
		}
		cout<<ans<<"\n";
		
	}
	return 0;
}