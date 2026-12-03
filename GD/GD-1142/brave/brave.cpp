#include <bits/stdc++.h>
#define fi first
#define se second
#define eb emplace_back
using namespace std;
using ll= long long;
using ull= unsigned long long;
const int N=500005,H=N<<2,mod=1000000007;
inline ull pli(ll x,int y) {
	return ull(x)<<34|ull(y);
}
int n,q,a[N],x[N];
bool hht;
ll pre[N],lim[N];
inline void mian() {
	cin>>n>>q;
	int mx=-1;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i],mx=max(mx,a[i]);
	for(int i=1;i<=n;i++) cin>>x[i];
	map<int,int> bst;
	for(int i=1;i<=n;i++)
		bst[x[i]]=a[i];
	map<int,int> tsb;
	for(int i=1;i<=n;i++)
		tsb[x[i]]=i;
	vector<pair<int,int> > rbs;
	unordered_set<ull> vis[2];
	for(int y,d,qid=1;qid<=q;qid++) {
		ll b,r;
		cin>>b>>y>>r,d=1,rbs.clear(),vis[0].clear(),vis[1].clear();
		while(bst.size()) {
			if(d) {
				auto it=bst.upper_bound(y);
				if(it==bst.end()) break;
				r-=it->fi-y; y=it->fi;
				if(r<0) break;
				if(it->se<=b) {
					b+=it->se,rbs.eb(*it);
					bst.erase(it);
					if(b>=mx) {
						if(tsb.rbegin()->fi>y) {
							b+=pre[upper_bound(x+1,x+n+1,y+r)-x-1]-pre[tsb[y]];
						}
						break;
					}
				} else d=0;
			} else {
				auto it=bst.lower_bound(y);
				if(it==bst.begin()) break;
				it--;
				r-=y-it->fi; y=it->fi;
				if(r<0) break;
				if(it->se<=b) {
					b+=it->se,rbs.eb(*it);
					bst.erase(it);
					if(b>=mx) {
						if(tsb.begin()->fi<y) 
							b+=pre[tsb[y]-1]-pre[lower_bound(x+1,x+n+1,y-r)-x-1];
						break;
					}
				} else d=1;
			}
			if(vis[d].count(pli(b,y))) break;
			vis[d].insert(pli(b,y));
		}
		for(auto& i: rbs)
			bst[i.fi]=i.se;
		cout<<b<<" \n"[qid==q];
	}
}
inline void king1217() {
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i],lim[i]=max(lim[i-1],a[i]-pre[i-1]);
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int y,qid=1;qid<=q;qid++) {
		ll b,r;
		cin>>b>>y>>r;
		cout<<b+pre[min(upper_bound(x+1,x+n+1,y+r)-x-1,upper_bound(lim+1,lim+n+1,b)-lim-1)]<<" \n"[qid==q];
	}
}
int main() {
	cin.tie(nullptr)->sync_with_stdio(false),cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,TwT=1;
	cin>>c>>TwT;
	if(c>=10&&c<=12) hht=1;
	if(c>=15&&c<=17) {
		while(TwT--) king1217();
		return 0;
	}
	while(TwT--) mian();
	return 0;
}

