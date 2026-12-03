#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
int c,t,n,q,a[N],x[N];
map<int,int> vis;//use atk as value
set< pair<int,int> > mob;
int solve(int atk,int x,int t){
	int dx=1;
	while (true){
		if (mob.empty()) return atk;//no mobs
		if (dx==1){
			auto p=mob.upper_bound({x,INT_MAX});//cannot use 0
			if (p==mob.end()) return atk;//no mobs
			if (p->first-x<=t){
				t-=(p->first-x);
				x=p->first;
				if (vis[x]==atk) return atk;//cycle
				vis[x]=atk;
				if (atk>=p->second){
					atk+=p->second;
					mob.erase(p);
				}
				else dx=-dx;
			}
			else return atk;//no time
			//printf("debug sw1 atk=%lld x=%lld t=%lld\n",atk,x,t);
		} else {
			auto p=mob.lower_bound({x,0});
			if (p==mob.begin()) return atk;//no mobs
			p=prev(p);
			if (x-p->first<=t){
				t-=(x-p->first);
				x=p->first;
				if (vis[x]==atk) return atk;//cycle
				vis[x]=atk;
				if (atk>=p->second){
					atk+=p->second;
					mob.erase(p);
				}
				else dx=-dx;
			}
			else return atk;//no time
			//printf("debug sw2 atk=%lld x=%lld t=%lld\n",atk,x,t);
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--){
		mob.clear();
		cin >> n >> q;
		for (int i=1;i<=n;i++) cin >> a[i];
		for (int i=1;i<=n;i++) cin >> x[i];
		while (q--){
			int atk,y,t;
			cin >> atk >> y >> t;
			vis.clear();
			for (int i=1;i<=n;i++) mob.insert(make_pair(x[i],a[i]));
			cout << solve(atk,y,t);
			if (q) cout << ' ';
		}
		cout << endl;
	}
	return 0;
}
