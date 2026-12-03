#include<bits/stdc++.h>
using namespace std;

namespace brave {
	typedef long long ll;
	const int N=5e5+5,INF=0x3f3f3f3f;
	int n,q,l_cnt;
	int a[N],p[N],lsh[N],r[N];
	void init() {
		
	}
	void solve(){
		ll x,y,z;
		cin>>n>>q;
		init();
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>r[i];
			lsh[i] = r[i];
		}
		sort(lsh+1,lsh+n+1);
		l_cnt = unique(lsh+1,lsh+n+1)-lsh-1;
		for(int i=1;i<=n;i++){
//			r[i] = lower_bound(lsh+1,lsh+l_cnt+1,r[i])-lsh;
//			cerr<<r[i]<<' ';
			p[r[i]] = i;
		}
//		cerr<<'\n';
		for(int i=1;i<=q;i++) {
			cin>>x>>y>>z;
			int now=y,c=1;
//			lower_bound(lsh+1,lsh+l_cnt+1,y)-lsh,c=1,tim=0,last=y;
//			cerr<<now<<' ';
//			tim += abs(last-lsh[r[now]]);
//			for(;tim<=z&&now>0&&now<=n;) {
			for(int j=1;j<=z;j++){
				now+=c;
				if(p[now]){
					if(x>=a[p[now]]) x+=a[p[now]];
					else c=-c;
				}
//				tim += abs(last-lsh[r[now]]);
//				cerr<<" ?"<<now<<' '<<tim<<'\n';
//				last = lsh[r[now]];
			}
			cout<<x;
			if(i!=q) cout<<' ';
		}
//		cerr<<'\n';
		cout<<'\n';
		for(int i=1;i<=n;i++) p[r[i]] = 0;
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
//	T = 1;
	while(T--)
		brave::solve();
	return 0;
}
