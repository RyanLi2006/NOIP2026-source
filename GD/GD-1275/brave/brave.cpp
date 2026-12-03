#include<iostream>
#include<algorithm>
#include<map>
#define int long long
using namespace std;
const int N=5e5+5,mod1=998244353,mod2=1e9+7;
int n,q,a[N],x[N];
int sum[N];
int C;
map<pair<int,int>,bool>mp;
inline pair<int,int> hush(int l,int r,int nw){return {l*l%mod1*r%mod1*r%mod1*(nw?2:1)%mod1,l*l%mod2*r%mod2*r%mod2*(nw?2:1)%mod2};}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=1;i<=n;++i)cin>>x[i];
	if(C>=15&&C<=17){
		for(int i=1;i<=n;++i)sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;++i)a[i]-=sum[i-1];
		for(int i=1;i<=n;++i)a[i]=max(a[i],a[i-1]);
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			r-=(x[1]-y);
			int id1=lower_bound(x+1,x+n+1,r+x[1]-1)-x;
			int id2=upper_bound(a+1,a+n+1,b)-a-1;
			cout<<b+sum[min(id1,id2)]<<' ';
		}
		cout<<'\n';
		return;
	}
	while(q--){
		mp.clear();
		int b,y,r;
		cin>>b>>y>>r;
		if(y>x[n]||(y<x[1]&&b<a[1])){
			cout<<b<<' ';
			continue;
		}
		int id=lower_bound(x+1,x+n+1,y)-x;
		r-=(x[id]-y);
		y=x[id];
		if(r<0){
			cout<<b<<' ';
			continue;
		}
		for(int lc=max(id-1,1ll),rc=id,nw=1;;){
//			cout<<lc<<' '<<rc<<' '<<nw<<' '<<r<<'\n';
			if(nw){
				if(a[rc]<=b)b+=a[rc],++rc,r-=x[rc]-x[rc-1];
				else nw=0;
			}else{
				if(a[lc]<=b)b+=a[lc],--lc,r-=x[lc+1]-x[lc];
				else nw=1;
			}
			if(mp.count(hush(lc,rc,nw)))break;
			mp[hush(lc,rc,nw)]=1;
			if(lc<1||rc>n||r<0)break;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
