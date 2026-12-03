#include <cstring>
#include <iostream>
#include <algorithm>
using namespace std;
#define ll long long

const ll INF=4e18;

inline int gcd(int a,int b) {
	if (!b) return a;
	return gcd(b,a%b);
}

inline ll lcm(int a,int b) {
	return 1ll*a/gcd(a,b)*b;
}

int main() {
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) {
		int a,b;
		cin>>a>>b;
		if (a==b) {
			cout << a << '\n';
			continue;
		}
		if (a<b) swap(a,b);
		if (c>=1 && c<=9) {
			ll ans=INF;
			for (int i=0;i<=a;i++) ans=min(ans,lcm(a+i,b+i));
			cout << ans << '\n';
		} else if (c>=10 && c<=12) cout << 1ll*a*b << '\n';
		else if (c>=16 && c<=18) {
			ll p=a-b;
			ll x=(b/p+1)*p-b;
			cout << min(1ll*a*b,1ll*(a+x)/p*(b+x)) << '\n';
		}else{
			ll ans=INF;
			for (int i=0;i<=a-b;i++) ans=min(ans,lcm(a+i,b+i));
			cout << ans << '\n';
		}
	}
	//good bye,OI
	return 0;
}