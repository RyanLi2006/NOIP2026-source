#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100010;
int c,T,cnt;
ll a,b,p[N*2];
ll gcd (ll x,ll y) {
	if (x>y) swap(x,y); 
	if (y%x==0) return x;
	return gcd(y%x,x);
}
void get (ll x) {
	for (int i=1;i<=sqrt(x);i++) {
		if (x%i==0) {
			p[++cnt]=i;
			p[++cnt]=x/i;
		}
	}
}
int main () {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> a >> b;
		if (a>b) swap(a,b);
		if (b-a<=1) {
			cout << b*a/gcd(a,b) <<"\n";
			continue;
		}
		ll t=b-a,ans=b*a/gcd(a,b);
	    get(t);
	    for (int i=1;i<=cnt;i++) {
	    	ll x=(p[i]-a%p[i])%p[i];
	    	ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		cout << ans <<"\n";
	}
	return 0;
}
