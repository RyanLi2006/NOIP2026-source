#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int q,n,c,t,f,id,tr;
ll rt,pos,ans,a[N],x[N],b[N],y[N],r[N];
map<ll,int> mp;
pair<ll,int> nxt;
void solve() {
	cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=1;i<=n;i++) cin>>x[i];
	for (int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
	if (c<=9) {
		for (int i=1;i<=q;i++) {
			mp.clear();
			for (int j=1;j<=n;j++) mp[x[j]]=j;
			ans=b[i];
			f=tr=0;
			pos=y[i];
			rt=r[i];
			while (rt>0) {
				if (tr>2) break;
				if (f==0) {
					if (mp.upper_bound(pos)==mp.end()) break;
					id=mp.upper_bound(pos)->second;
					if (x[id]-pos>rt) break;
					rt-=x[id]-pos;
					pos=x[id];
					if (a[id]<=ans) {
						ans+=a[id];
						mp.erase(x[id]);
					} else {
						f=!f;
						tr++;
					}
				} else {
					if (mp.lower_bound(pos)==mp.begin()) break;
					id=prev(mp.lower_bound(pos))->second;
					if (pos-x[id]>rt) break;
					rt-=pos-x[id];
					pos=x[id];
					if (a[id]<=ans) {
						ans+=a[id];
						mp.erase(x[id]);
					} else {
						f=!f;
						tr++;
					}
				}
			}
			cout<<ans;
			if (i<q) cout<<" ";
		}
		cout<<"\n";
	}
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while (t--) solve();
	return 0;
}
