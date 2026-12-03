#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll INF=(ll)1e18;
void fastIO() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
}
void fileIO() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
ll gcd(ll a,ll b) {
	return b==0?a:gcd(b,a%b);
}
void solve() {
	ll a,b;
	cin>>a>>b;
	ll t=max(a,b);
	a=min(a,b);
	b=t;
	if(a==b) {
		cout<<a<<"\n";
		return ;
	}
	if(b%a==0) {
		cout<<b<<"\n";
		return ;
	}
	if(b-a==1) {
		cout<<a*b<<"\n";
		return ;
	}
	t=b-a;
	if(t>=a) {
		ll i=t/a;
		while(t%i!=0){
			i--;
		}
		ll x=t/i;
		cout<<b-a+x<<"\n";
	} else {
		ll i=a/t+(a%t==0?0:1);
		cout<<i*(i*t-a+b)<<"\n";
		return ;
	}
}
int main() {
	fastIO();
	fileIO();
	int c,t;
	cin>>c>>t;
	while(t--) {
		solve();
	}
	return 0;
}