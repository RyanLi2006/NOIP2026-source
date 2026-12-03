#include <bits/stdc++.h>
using namespace std;
#define gc getchar()
#define pb push_back
typedef long long ll;
const int N=1e6+6;
ll rd() {
	ll x=0,f=1; char c=gc;
	for(;!isdigit(c);c=gc)if(c=='-')f=-1;
	for(;isdigit(c);x=x*10+c-'0',c=gc);
	return x*f;
}
ll C,T,a,b,t,ans;
vector<ll> s;
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(C=rd(),T=rd();T;T--) {
		a=rd(); b=rd(); s.clear(); ans=0x3f3f3f3f3f3f3f3f;
		if(a==b) {cout<<a<<'\n'; continue;}
		if(a>b) swap(a,b);
		t=b-a;
		for(ll i=1;i*i<=t;i++) {
			if(t%i==0) {
				s.pb(i);
				if(i*i!=t) s.pb(t/i);
			}
		}
		sort(s.begin(),s.end());
		for(ll k:s) {
			ll x;
			if(a%k==0) x=0;
			else x=k-a%k;
			ans=min(ans,(a+x)*(b+x)/k);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
