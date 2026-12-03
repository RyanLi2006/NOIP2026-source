#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=4e18;
ll c,T,a,b,ans,n,m;
/*

const int N=1e5+5,M=1e5;
bool vis[N];
ll p[N],cnt;
inline void sieve() {
	vis[0]=vis[1]=true;
	for(int i=2; i<=M; i++) {
		if(!vis[i]) {
			p[++cnt]=i;
		}
		for(int j=2; i*j<=M; j++) {
			vis[i*j]=true;
			if(i%j==0) {
				break;
			}
		}
	}
	return;
}
*/
inline ll lckm(ll l,ll r) {
	ll gd=__gcd(l,r);
	return l*r/gd;
}
inline void solve() {
	cin>>a>>b,ans=inf;
	if(a>b) {
		swap(a,b);
	}
	if(a==1) {
		cout<<b<<"\n";
		return;
	}
	if(b==1) {
		cout<<a<<"\n";
		return;
	}
	n=b-a;
	if(n==0) {
		cout<<b<<"\n";
		return;
	}
	if(n==1) {
		cout<<a*b<<"\n";
		return;
	}
	m=lckm(a,b),ans=m;
	ans=min(lckm((b/n+1LL)*n,(b/n+1LL)*n-b+a),ans);
	for(int i=1; i*i<=n; i++) {
		if(n%i==0) {
			if(i>=a) {
				ans=min(ans,lckm(i,i+n));
			}
			if(n/i>=a) {
				ans=min(ans,lckm(n/i,n/i+n));
			}
		//	cerr<<i<<" "<<n/i<<"\n";
		}
	}
	/*

	ll B=12,K=1000,iw=inf;
	for(int i=K-B,j=K;i>=1;i--,j--){
		cout<<i<<" "<<j<<" ";
		iw=min(lckm(i,j),iw);
		cout<<iw<<"\n";
	}
	*/

	cout<<ans<<"\n";
	return;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	// sieve();
	cin>>c>>T;
	for(int _=1; _<=T; _++) {
		solve();
	}
	return 0;
}