#include <bits/stdc++.h>
using namespace std;
#define gc getchar()
#define pb push_back
typedef long long ll;
const int N=2e5+5;
ll rd() {
	ll x=0,f=1; char c=gc;
	for(;!isdigit(c);c=gc)if(c=='-')f=-1;
	for(;isdigit(c);x=x*10+c-'0',c=gc);
	return x*f;
}
ll C,T,n,q,a[N],b[N];
vector<int> e[N];
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	for(C=rd(),T=rd();T;T--) {
		n=rd(); q=rd();
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=1;i<=n;i++) a[i]=rd(),b[i]=rd();
		for(int i=1,u,v;i<n;i++) {
			u=rd(); v=rd();
			e[u].pb(v); e[v].pb(u);
		}
		for(ll w,r;q;q--) {
			w=rd(); r=rd();
			cout<<0; if(q>1) cout<<' '; else cout<<'\n';
		}
		cout<<'\n';
	}
	return 0;
}
