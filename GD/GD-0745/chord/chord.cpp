#include <bits/stdc++.h>
using namespace std;
long long t,a,b,d,p,g,ans;
void ada (long long x) {
	p=(a/x+(a%x!=0))*x-a;
	g=(a+p)*(b+p)/__gcd(a+p,b+p);
	ans=min(ans,g);
	return ;
}
int main () {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t>>t;
	while (t--) {
		cin>>a>>b;
		ans=__gcd(a,b);
		if (a>b) swap (a,b);
		d=b-a;
		for (long long i=1;i*i<=d;i++) {
			if (d%i!=0) continue;
			ada(i);
			ada(d/i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
