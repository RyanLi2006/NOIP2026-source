#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T;
ll a,b;
ll gcd(ll x,ll y) {
	if(x==0) return y;
	return gcd(y%x,x);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--) {
		cin>>a>>b;
		if(a==b) {
			cout<<a<<endl;
			continue;
		}
		if(a>b) {
			ll t=a;
			a=b;
			b=t;
		}
		ll minn=a*b/gcd(a,b);
//		cout<<"*"<<minn<<endl;
		for(ll i=1;i<=b-a;i++) {
			minn=min(minn,(a+i)*(b+i)/gcd(a+i,b+i));
//			cout<<a+i<<" "<<b+i<<" "a*b/gcd
		}
		cout<<minn<<endl;
	}
	return 0;
}
