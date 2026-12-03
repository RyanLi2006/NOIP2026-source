#include<bits/stdc++.h>
#define ll long long
using namespace std;
set<ll> pm;
bool nop[100005];
inline void init(const ll& n) {
	nop[1]=1;
	for(ll i=2; i<=n; i++) {
		if(!nop[i]) {
			pm.insert(i);
		}
		for(ll p:pm) {
			if(i*p>n)break;
			nop[i*p]=1;
			if(i%p==0)break;
		}
	}
}
inline ll gcd(const ll& a,const ll& b) {
	if(b==0)return a;
	return gcd(b,a%b);
}
inline ll lcm(const ll& a,const ll& b) {
	return a/gcd(a,b)*b;
}
inline void solve() {
	ll a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll c=b-a;
	if(gcd(a,b)==a) {
		cout<<lcm(a,b)<<"\n";
		return;
	}
	if(a<=1000&&b<=1000) {
		ll res=lcm(a,b);
		for(ll x=0; x<=a*b; x++) {
			ll o=lcm(a+x,b+x);
			if(o<res) {
				res=o;
			}
		}
		cout<<res<<"\n";
		return;
	}
	if(c>=a) {
		ll d=c/a;
		for(ll p:pm) {
			if(p>d)break;
			while(c%p==0&&c>=a)c/=p;
			if(c<a)c*=p;
		}
//		cerr<<c<<"\n";
		ll x=c-a;
		ll bb=b+x;
		cout<<lcm(c,bb)<<"\n";
	} else {
		ll res=lcm(a,b);
		ll x=c*(b/c)-a;
		ll p=lcm(a+x,b+x);
		cout<<min(p,res)<<"\n";
	}
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init(100000);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
