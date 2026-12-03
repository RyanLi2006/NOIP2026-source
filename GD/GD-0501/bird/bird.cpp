#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define maxn 5005
#define mod 1000000007
using namespace std;
const ull base=911;
ll n,p,a[maxn];
set<ull> st;
vector<ll> vc;
vector<ll> b;
void dfs(int l) {
	ull hx=0;
	ll res=0;
	for(int i=1; i<=n; i++) {
		hx=hx*base+b[i];
		res+=b[i];
	}
	if(!st.count(hx)) {
//		for(int i=1; i<=n; i++) {
//			cerr<<b[i]<<",";
//		}
//		cerr<<"\n";
		st.insert(hx);
		vc.push_back(res);
	}
	if(l==n+1) {
		return;
	}
	vector<ll> o(b);
	for(int r=l; r<=n; r++) {
		for(int x=1; x<=r; x++) {
			for(int i=l; i<=r; i++) {
				b[i]=x;
			}
			dfs(l+1);
			b=o;
		}
	}
	dfs(l+1);
}
ll ksm(ll x,ll k) {
	ll res=1;
	while(k>0) {
		if(k&1)res=res*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
inline void solve() {
	st.clear();
	vc.clear();
	cin>>n>>p;
	b.resize(n+1);
	bool flag=1;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
		b[i]=a[i];
		flag=(flag&&a[i]==0);
	}
//	if(flag){
//		ll res=0;
//		for(int i=0;i<=n;i++){
//			res=(res+ksm(p,i)%mod)%mod;
//		}
//		cout<<res<<"\n";
//		return;
//	}
	ull hx=0;
	ll res=0;
	for(int i=1; i<=n; i++) {
		hx=hx*base+b[i];
		res+=b[i];
//		cerr<<b[i]<<",";
	}
//	cerr<<"\n";
	if(!st.count(hx)) {
		st.insert(hx);
		vc.push_back(res);
	}
	dfs(1);
	ll ans=0;
	for(ll x:vc) {
		ans=(ans+ksm(p,x)%mod)%mod;
	}
	cout<<ans<<"\n";
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		solve();
	}
	return 0;
}
