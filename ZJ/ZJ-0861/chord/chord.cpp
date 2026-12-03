#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,d,x,ans;
ll calc(ll g) {
	if(a%g==0) return a*b/g;
	x=a/g*g+g-a;
	return (a+x)*(b+x)/g;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		ans=9e18;
		cin>>a>>b;
		if(a==b) {
			cout<<a<<"\n";
		} else {
			if(a>b) swap(a,b);
			d=b-a;
			for(int i=1;i<sqrt(d);i++) {
				if(d%i==0) {
					ans=min(ans,calc(i));
					ans=min(ans,calc(d/i));
				}
			}
			int e=sqrt(d);
			if(e*e==d) ans=min(ans,calc(e));
			cout<<ans<<"\n";
		}
	}
	return 0;
}