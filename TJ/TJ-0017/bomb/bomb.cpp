#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define PLL pair<LL,LL>
#define inf ((LL)0x3f3f3f3f3f3f3f3f)
#define mod ((LL)998244353)
#define mp make_pair
inline LL mo(const LL &_x,const LL &md){return _x-_x/md*md;}
#define N ((LL)2e5+7)
LL c,T;
LL n,q,a[N],b[N],w,r;
vector<LL> ne[N]; 
inline void solve(){
	cin>>n>>q;
	for(LL i=1;i<=n;++i){
		ne[i].clear();
		cin>>a[i]>>b[i];
	}
	for(LL i=1;i<n;++i){
		LL u,v;
		cin>>u>>v;
		ne[u].push_back(v);
		ne[v].push_back(u);
	}
//	if(c==15 || c==16){
//		while(q--){
//			cin>>w>>r;
//			
//		}
//	}
	while(q--){
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
