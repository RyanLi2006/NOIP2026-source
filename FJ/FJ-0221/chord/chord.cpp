#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
bool prime(int x) {
	if(x<2) return 1;
	for(int i=2; i*i<=x; i++) {
		if(x%i==0) {
			return 0;
		}
	}
	return 1;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		ll x,y;
		cin>>x>>y;
//		cout<<__gcd(x,y)<<'\n';
		if(x>y)swap(x,y);
		ll g=y-x,ans=0x3f3f3f3f3f3f3f3f;
		if(g==1) {
			cout<<x*y<<'\n';
			continue;
		}
		if(y%x==0) {
			cout<<y<<'\n';
			continue;
		}
		if(x%g==0) {
			cout<<y/__gcd(x,y)*x<<'\n';
			continue;
		}
		if(prime(g)) {
			ll nx=(x/g+1)*g;
			ll ny=nx+g;
			cout<<ny/__gcd(ny,nx)*nx<<'\n';
			continue;
		}
		if(y/x>1) {
			for(int i=y/x; i>=2; i--) {
				if(g%(i-1)!=0) {
					continue;
				}
				ll nx=g/(i-1);
				ll ny=nx+g;
				if(ny<ans) {
					ans=ny;
				}
			}
			cout<<ans<<'\n';
		} else {
			ll nx=(x/g+1)*g;
			ll ny=nx+g;
			cout<<ny/__gcd(ny,nx)*nx<<'\n';
		}
	}
	return 0;
}
