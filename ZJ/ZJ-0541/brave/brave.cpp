#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=5e5+5;
int n,q,a[Maxn],x[Maxn];
int topl,topr,t[Maxn];
int Answer;
inline void Init_get_top(int yi) {
	topl=0;
	topr=n+1;
	for(register int i=1; i<=n; ++i)
		if(x[i]>=yi) {
			topr=i;
			break;
		}
	topl=topr-1;
}
inline void DFS(int bi,int now,int ri,int drc) {
	if(ri>=0)
		Answer=bi;
	if(ri<0||(a[topl]>bi&&a[topr]>bi))
		return;
	if(drc==1) {
		if(topr>=n+1)
			return;
		if(bi<a[topr])
			DFS(bi,x[topr],ri-abs(x[topr]-now),-1);
		else {
			bi+=a[topr];
			ri=ri-abs(x[topr]-now);
			now=x[topr];
			++topr;
			DFS(bi,now,ri,1);
		}
	} else {
		if(topl<=0)
			return;
		if(bi<a[topl])
			DFS(bi,x[topl],ri-abs(now-x[topl]),1);
		else {
			bi+=a[topl];
			ri=ri-abs(now-x[topl]);
			now=x[topl];
			topl--;
			DFS(bi,now,ri,-1);
		}
	}
}
inline void Solve() {
	int bi,yi,ri;
	cin>>bi>>yi>>ri;
	Init_get_top(yi);
	Answer=bi;
	DFS(bi,yi,ri,1);
	cout<<Answer<<" ";
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) {
		memset(a,1e9,sizeof(a));
		memset(x,1e9,sizeof(x));
		cin>>n>>q;
		for(register int i=1; i<=n; ++i)
			cin>>a[i];
		for(register int i=1; i<=n; ++i)
			cin>>x[i];
		while(q--)
			Solve();
		cout<<endl;
	}
	return 0;
}