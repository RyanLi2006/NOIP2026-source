#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll T,c;
ll query(ll x){
	for(ll z=2;z*z<=x;z++){
		if(x%z==0)return x/z;
	}
	return -1;
}
ll gcd(ll x,ll y){
	if(x)return gcd(y%x,x);
	return y;
}
//void solve1(){
//	while(T--){
//		ll a,b;
//		cin>>a>>b;
//		cout<<a*b<<'\n';
//	}
//}
int main(int argv,char**argc){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
//	if(10<=c<=12){
//		solve1();
//		return 0;
//	}
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ll ans=gcd(a,b);
		a/=ans;
		b/=ans;
		if(a+1ll==b){
			cout<<a*b*ans<<'\n';
			continue;
		}
		ll c=b-a,lss=b-a;
		for(ll z=1;c/z>=a;z++){
			if(c%z==0){
				lss=c/z;
			}
		}
		c=lss;
		c=((max(a<<1ll,b)+c-1ll)/c)*c;
		ll jl=query(c);
		if(jl==-1){
			cout<<c*a*ans<<'\n';
			continue;
		}
		c=((a+jl-1ll)/jl)*c;
		cout<<c*ans<<'\n';
	}
	return 0;
}