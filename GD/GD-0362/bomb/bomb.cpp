#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5;
ll c,t,n,q,w,j,ans,a[N],b[N],xqq[N],xqh[N];
struct bmb {
	ll id,w;
} bq[N],bh[N];
vector <int> e[N];
bool cmp (bmb x,bmb y) {
	return x.w>y.w;
}
int main() {
	freopen ("bomb.in","r",stdin);
	freopen ("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c >>t;
	while (t--) {
		cin >>n >>q;
		for (int i=1; i<=n; i++) {
			cin >>a[i] >>b[i];
		}
		for (int i=1,u,v; i<n; i++) {
			cin >>u >>v;
		}
		
		for (int i=1; i<=n; i++) {
			bq[i].id=i;
			bq[i].w=min(bq[i-1].w+a[i],b[i]);
		}
		sort (bq+1,bq+n+1,cmp);
		ll ma=bq[1].id;
		ll mi=bq[1].id;
		xqq[1]=1;
		for (int i=2; i<=n; i++) {
			if (ma<bq[i].id) ma=bq[i].id;
			else if (mi>bq[i].id) mi=bq[i].id;
			xqq[i]=max(xqq[i-1],ma-mi+1);
		}
		xqq[n+1]=1e18;
		xqh[0]=-1;
		
		for (int i=n; i>0; i--) {
			bh[i].id=i;
			bh[i].w=min(bh[i+1].w+a[i],b[i]);
		}
		sort (bh+1,bh+n+1,cmp);
		ma=bh[1].id,mi=bh[1].id;
		xqh[1]=1;
		for (int i=2; i<=n; i++) {
			if (ma<bh[i].id) ma=bh[i].id;
			else if (mi>bh[i].id) mi=bh[i].id;
			xqh[i]=max(xqh[i-1],ma-mi+1);
		}
		xqh[n+1]=1e18;
		xqh[0]=-1;
		
		while (q--) {
			cin >>w >>j;
			int qx=upper_bound(xqq,xqq+n+2,w+1)-xqq;
			int hx=upper_bound(xqh,xqh+n+2,w+1)-xqh;
			cout <<min(bq[qx].w,bh[hx].w) <<" ";
		}
		cout <<"\n";
	}
	return 0;
}

