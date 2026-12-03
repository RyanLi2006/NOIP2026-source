#include<bits/stdc++.h>
#define ll long long
#define maxn 1000005
using namespace std;
ll n,q,a[maxn],ax[maxn],xs[maxn];
struct Ask {
	ll b,y,rts,oy;
} ask[maxn];
inline ll calc1(const ll& qid) {
	ll b=ask[qid].b,y=ask[qid].y,rts=ask[qid].rts;
	int dir=1;
	ll cy=y,t=0,bb=b,ry=ask[qid].oy;
	map<ll,ll> vis;ll mo2=0;
	while(true) {
		t+=abs(xs[cy]-ry);
		ry=xs[cy];
		if(t>rts)break;
		if(cy>n||cy<1)break;
		if(bb>=ax[cy]) {
			if(ax[cy]!=0) {
				bb+=ax[cy];ax[cy]=0;
			}
		} else {
			vis[cy]++;
			if(vis[cy]==2)mo2++;
			if(mo2>=2)break;
			dir=-dir;
		}
		cy+=dir;
	}
	return bb;
}
inline void solve() {
	cin>>n>>q;
	for(int i=1; i<=n; i++)cin>>a[i];
	for(int i=1; i<=n; i++)cin>>xs[i];
	for(int i=1; i<=q; i++) {
		cin>>ask[i].b;
		cin>>ask[i].y;
		cin>>ask[i].rts;
	}
	for(int i=1; i<=q; i++) {
		ll xp=upper_bound(xs+1,xs+1+n,ask[i].y)-xs;
		ask[i].oy=ask[i].y;
		ask[i].y=xp;
	}
	for(int i=1; i<=q; i++) {
		for(int j=1; j<=n; j++) {
			ax[j]=a[j];
		}
		cout<<calc1(i)<<" ";
	}
	cout<<"\n";
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		solve();
	}
	return 0;
}
