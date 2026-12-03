#include <bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,r,l) for(int i=(r);i>=(l);--i)
#define Cls(a) memset(a,0,sizeof(a));
#define ll long long
const int NR=705;
const ll inf=1e18;
int c,t,a,b,n;
ll ans=inf;
void chk(int val) {
	int x=(val-a%val)%val;
	ll res=1ll*(a+x)*(b+x)/val;
	ans=min(ans,res);
}
void work() {
	cin>>a>>b;
	if(b<a) swap(a,b);
	if(a==b) {
		cout<<a<<'\n';
		return;
	}
	ans=inf;
	int V=b-a;
	for(int i=1;i*i<=V;++i) {
		if(V%i==0) {
			chk(i);chk(V/i);
		}
	}
	cout<<ans<<'\n';
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		work();
	}
	return 0;
}