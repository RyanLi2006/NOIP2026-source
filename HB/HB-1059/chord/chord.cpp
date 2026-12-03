#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--) {
		int a,b;
		cin >> a >> b;
		if(a>b) swap(a,b);
		if(a==b) {
			cout << a << "\n";
			continue;
		}
		int ans=2e18;
		for(int i=1; i*i<=b-a; i++) {
			if((b-a)%i==0) {
				int z=i;
				int x=((a+z-1)/z)*z,y=((b+z-1)/z)*z;
				ans=min(ans,x*y/__gcd(x,y));
				z=(b-a)/i;
				x=((a+z-1)/z)*z,y=((b+z-1)/z)*z;
				ans=min(ans,x*y/__gcd(x,y));
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
