#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b,x,y,z,ans;
ll gcd(ll x,ll y) {
	ll k=x%y;
	while(k!=0) {
		x=y,y=k,k=x%y;
	}
	return y;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		ans=1e18;
		z=abs(a-b);
		if(z==0) {
			cout<<a<<"\n";
			continue;
		}
		for(int j=1;j<=sqrt(z);j++) {
			if(z%j==0) {
				x=a,y=b;
				if(a%j!=0) x=a+j-a%j;
				if(b%j!=0) y=b+j-b%j;
				ans=min(ans,x*y/gcd(x,y));
				x=a,y=b;
				if(a%(z/j)!=0) x=a+(z/j)-a%(z/j);
				if(b%(z/j)!=0) y=b+(z/j)-b%(z/j);
				ans=min(ans,x*y/gcd(x,y));
			}
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
