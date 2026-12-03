#include<bits/stdc++.h>
#define ll long long
#define int long long 
#define pii pair<int, int> 
using namespace std;

int T=1, c, a, b;

ll calc(int x, int a, int b) {
	if(x) a+=x-a%x, b+=x-b%x;
	return 1ll*a*b/__gcd(a, b);
}

void solve() {
	cin>>a>>b;
	if(a>b) swap(a, b);
	ll ans=calc(0, a, b);
	for(int i=1; i*i<=(b-a); i++) {
		if((b-a)%i==0) {
			ans=min(ans, calc(i, a, b));
			ans=min(ans, calc((b-a)/i, a, b));
		}
	}
	cout<<ans<<'\n';
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
