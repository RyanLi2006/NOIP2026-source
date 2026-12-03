#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while (t--){
		ll a,b,d;
		cin>>a>>b;
		ll ans=LLONG_MAX;
		ll p=1;
		ll ta=a,tb=b;
		while (1){
			if (ta<tb) swap(ta,tb);
			d=ta-tb;
			if (tb==1 || d==0){
				p*=ta;
				break;
			}
			if (d==1) {
				p*=(ta*tb);
				break;
			}
			ta=(ta-1)/d+1;
			tb=(tb-1)/d+1;
			p*=d;
		}
		d=llabs(a-b);
		for (ll i=1;i<=sqrt(d);i++){
			ll ta,tb,ti=i;
			ta=ti*(a-1)/ti+ti;
			tb=ti*(b-1)/ti+ti;
			ans=min(ans,(ta*tb)/__gcd(ta,tb));
			ti=d/i;
			ta=ti*(a-1)/ti+ti;
			tb=ti*(b-1)/ti+ti;
			ans=min(ans,(ta*tb)/__gcd(ta,tb));
		}
		if (d==0) ans=a;
		cout<<min(p,ans)<<"\n";
	}
	return 0;
}
