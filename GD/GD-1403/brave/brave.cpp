#include<bits/stdc++.h>
#define ll long long
#define By_AbandonEmperor return 0
using namespace std;
const int N=6e5+10;
ll c,t,n,q;
ll a[N],x[N];
int fdx(bool way,ll l,ll r) {
	if(way) return r<n?r+1:-1;
	else return l>1?l-1:-1;
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		while(q--) {
			ll b,y,lim;
			cin>>b>>y>>lim;
			ll l=n+1,r=0,lst=lower_bound(x+1,x+n+1,y)-x,tms=abs(y-x[lst]),atk=b,ty=0;
			bool w=1;
			if(lst>n||tms>lim) {
				cout<<atk<<" ";
				continue;
			}
			if(atk>=a[lst]) {
				l=r=lst;
				atk+=a[lst];
			} else {
				w^=1;
				int p=lower_bound(x+1,x+n+1,y)-x-1;
				tms+=abs(x[p]-x[lst]);
				if(p<1||a[p]>atk||tms>lim) {
					cout<<atk<<" ";
					continue;
				}
				l=r=p;
				atk+=a[p];
				lst=p;
			}
			while(1) {
				ll nxt=fdx(w,l,r);
				if(nxt==-1) break;
				ll wst=abs(x[nxt]-x[lst]);
				tms+=wst;
				if(tms>lim||ty>1) break;
				if(atk>=a[nxt]) {
					w?r++:l--; 				
					atk+=a[nxt];
					ty=0;
				} else {
					w^=1;
					ty++;
				}
				lst=nxt;
			}
			cout<<atk<<" ";
		}
		cout<<"\n";
	}
	By_AbandonEmperor;
}
