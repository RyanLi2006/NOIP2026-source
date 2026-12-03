#include "bits/stdc++.h"
#define For(i, l, r) for(int i=(l); i<=(r); ++i)
#define Rof(i, r, l) for(int i=(r); i>=(l); --i)
using namespace std;
typedef long long ll;

ll c, t, a, b;

ll gcd(ll x, ll y) {
	if(x>y) swap(x, y);
	if(x==0) return y;
	return gcd(y%x, x);
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin>>c>>t;
	
	if(0<=c && c<=9) {
		For(i, 1, t) {
			cin>>a>>b;
			ll ans=a*b;
			For(x, 0, 1000) {
				ll tmpa=a+x, tmpb=b+x;
				ans=min(ans, tmpa*tmpb/gcd(tmpa, tmpb));
			}
			cout<<ans<<"\n";
		}
	}
	else if(10<=c && c<=12) {
		For(i, 1, t) {
			cin>>a>>b;
			cout<<a*b<<"\n";
		}
	}
	else if(13<=c && c<=15) {
		For(i, 1, t) {
			cin>>a>>b;
			ll ans=a*b;
			For(x, 0, 10000) {
				ll tmpa=a+x, tmpb=b+x;
				ans=min(ans, tmpa*tmpb/gcd(tmpa, tmpb));
			}
			cout<<ans<<"\n";
		}
	}
	else if(16<=c && c<=18) {
		For(i, 1, t) {
			cin>>a>>b;
			ll tmp=max(a, b), ans=a*b, x=((tmp-1)/abs(a-b)+1)*abs(a-b)-tmp;
			cout<<min(ans, (a+x)*(b+x)/gcd(a+x, b+x))<<"\n";
		}
	}
	
	return 0;
}
