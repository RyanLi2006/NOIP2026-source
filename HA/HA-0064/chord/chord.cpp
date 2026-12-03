#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll ccc,T;
ll a,b;
ll c,d,e;
ll ans;

void solve(){
	ans=1e18;
	cin>>a>>b;
	if (a==b){
		cout<<a<<'\n';
		return;
	}
	if (a<b) swap(a,b);
	if (a%b==0){
		cout<<a<<'\n';
		return;
	}
	c=a-b;
	if (c<b){
		d=a/c;
		if (c*d!=a){
			e=c*(d+1)-a;
			a+=e;
			b+=e;
		}
		ans=a*b/__gcd(a,b);
		cout<<ans<<'\n';
		return;
	}
	for (int i=1;i<=sqrt(c);i++){
		if (c%i==0){
			if (i>b){
				e=i-b;
				ans=min(ans,(a+e)*(b+e)/__gcd(a+e,b+e));
			}
			if (c/i>b){
				e=c/i-b;
				ans=min(ans,(a+e)*(b+e)/__gcd(a+e,b+e));
			}
		}
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>ccc>>T;
	while (T--) solve();
	return 0;
}



