#include<bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while (t--) {
		int a,b;
		cin>>a>>b;
		if (a>b) swap(a,b);
		if (a==b) {
			cout<<a<<'\n';
			continue;
		}
		int g=b-a;
		int ans=1e18;
		for (int i=1; i*i<=g; i++) {
			if (g%i) continue;
			int as=(i-a%i)%i;
			int bs=(i-b%i)%i;
			if (as==bs) ans=min(ans,(a+as)/i*(b+bs));
			int ii=i;
			i=g/i;
			as=(i-a%i)%i;
			bs=(i-b%i)%i;
			if (as==bs) ans=min(ans,(a+as)/i*(b+bs));
			i=ii;
		}
		cout<<ans<<'\n';
	}

	return 0;
}
