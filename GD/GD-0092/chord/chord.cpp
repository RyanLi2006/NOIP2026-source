#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int fac[1005],ep[1005],num[200005],top,cnt;
void dfs(int s,int cur) {
	if(!s) {
		num[++top]=cur;
		return;
	}
	dfs(s-1,cur);
	for(int i=1;i<=ep[s];++i) {
		cur*=fac[s];
		dfs(s-1,cur);
	}
}
inline void slv() {
	int n,m; cin>>n>>m;
	if(n>m) swap(n,m);
	int p=m-n;
	if(!p) {
		cout<<n<<'\n';
		return;
	}
	top=cnt=0;
	for(int i=2;1ll*i*i<=p;++i) if(p%i==0) {
		fac[++cnt]=i; ep[cnt]=0;
//		cout<<i<<" "<<cnt<<" "<<fac[cnt]<<" "<<ep[cnt]<<'\n';
		while(p%i==0) {
			++ep[cnt];
			p/=i;
		}
	}
	if(p) {
		fac[++cnt]=p;
		ep[cnt]=1;
	}
//	for(int i=1;i<=cnt;++i) cout<<fac[i]<<" "<<ep[i]<<'\n';
	dfs(cnt,1);
	ll ans=4e18;
	for(int i=1;i<=top;++i) {
		int p=num[i];
		int x=n%p;
		x=(p-x)%p;
//		cerr<<x<<" "<<p<<" "<<1ll*(n+x)/p*(m+x)<<'\n';
		ans=min(ans,1ll*(n+x)/p*(m+x));
	}
	cout<<ans<<'\n';
}
int main() {
//	system("fc chord.out chord6.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	int c,T; cin>>c>>T;
	while(T--) slv();
	return 0;
}
