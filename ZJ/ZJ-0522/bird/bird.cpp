#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5,P=1e9+7;
int mi,mx,c,f,t,n,a[N],b[N],z[N];
unsigned ll p,ans;
ll quickp(unsigned ll x,ll y) {
	unsigned ll res=1;
	while (y) {
		if (y&1) res=res*x%P;
		y>>=1;
		x=x*x%P;
	}
	return res;
}
void dfs(int x,ll sum) {
	if (x==n+1) {
		f=1;
		for (int i=1;i<=n;i++) {
			if (b[i]>0&&b[i]!=i) {
				if (b[i]==a[i]) continue;
				if (z[b[i]]!=z[i]) f=0;
				if (b[i]>i&&b[b[i]]<b[i]) f=0;
				if (b[i]<i&&b[b[i]]>b[i]) f=0;
			} else if (b[i]==0&&a[i]!=0) f=0;
			if (!f) break;
		}
		if (f) {
			ans=(ans+quickp(p,sum))%P;
//			for (int i=1;i<=n;i++) cout<<b[i]<<" ";
//			cout<<"\n";
		}
		return;
	}
	for (int i=0;i<=n;i++) {
		b[x]=i;
		z[x]=z[x-1];
		if (i==0) z[x]++;
		dfs(x+1,sum+i);
	}
}
void solve() {
	cin>>n>>p;
	p%=P;
	for (int i=1;i<=n;i++) cin>>a[i];
	if (c<=2) {
		ans=0;
		dfs(1,0);
		cout<<ans<<"\n";
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while (t--) solve();
	return 0;
}
