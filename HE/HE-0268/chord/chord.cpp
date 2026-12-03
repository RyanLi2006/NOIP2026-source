#include <bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int u,int v) {return (!v)?u:gcd(v,u%v);}
void solve() {
	cin >> a >> b; int d = abs(a-b);
	if(!d) {printf("%lld\n",a); return ;}
	int mi = a*b/gcd(a,b);
	for(int i = 1; i*i <= d; i++) {
		if(d%i) continue; int x,o;
		o = i; x = ((a+o-1)/o)*o-a; mi = min((a+x)*(b+x)/o,mi);
		o = d/i; x = ((a+o-1)/o)*o-a; mi = min((a+x)*(b+x)/o,mi);
	} printf("%lld\n",mi);
}
signed main() {
	freopen("chord.in","r",stdin); freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int c,T; cin >> c >> T; while(T--) solve();
	return 0;
}
