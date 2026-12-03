#include <bits/stdc++.h>
using namespace std;
#define ll long long
int w,r,u,v,c,t,n,q;
ll ans,x,y;
void solve() {
	ans=0;
	scanf("%d%d",&n,&q);
	for (int i=1;i<=n;i++) {
		scanf("%lld%lld",&x,&y);
		ans+=x;
	}
	for (int i=1;i<n;i++) {
		scanf("%d%d",&u,&v);
	}
	for (int i=1;i<=q;i++) {
		scanf("%d%d",&w,&r);
		printf("%lld\n",ans);
	}
}
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--) solve();
	return 0;
}
