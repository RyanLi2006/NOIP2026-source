#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define mod 998244353
#define INF 1'000'000'000'000'000'000
#define bcstr basic_string
#define i128 __int128
using namespace std;
int qx,T,n,Q;
int a[500005],x[500005],sum[500005];
bcstr<int> pv[500005],sv[500005];
set<pii> st;
unordered_map<int,bool> vis;
int has(int x,int y,int d){return (x*(n+1)+y<<1)+d;}
void init(){
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	st.clear();
	for(int i=1;i<=n;i++){
		st.insert({a[i]+sum[i],i});
		while(st.begin()->first<=sum[i]) st.erase(st.begin());
		for(auto j:st) pv[i]+=j.second;
	}
	st.clear();
	for(int i=n;i>0;i--){
		st.insert({a[i]-sum[i-1],i});
		while(st.begin()->first<=-sum[i-1]) st.erase(st.begin());
		for(auto j:st) sv[i]+=j.second;
	}
}
void clear(){
	sum[0]=0;
	for(int i=1;i<=n;i++) sum[i]=0,pv[i].clear(),sv[i].clear(),a[i]=x[i]=0;
}
int getsum(int l,int r){return sum[r]-sum[l-1];}
int solve(int b,int y,int tim){
	int r=lower_bound(x+1,x+1+n,y)-x,l=r-1,L=0,R=0;
	int p=0,q=0,d=0;
	vis.clear();
	auto sumr=[&](int rr){return b-=R,R=getsum(r,rr),b+=R,void();};
	auto suml=[&](int ll){return b-=L,L=getsum(ll,l),b+=L,void();};
	auto lend=[&](){y-=tim,suml(lower_bound(x+1,x+1+n,y)-x);return b;};
	auto rend=[&](){y+=tim,sumr(upper_bound(x+1,x+1+n,y)-x-1);return b;};
	while(p<pv[l].size() && q<sv[r].size()){
		int hs=has(p,q,d);
		if(vis.find(hs)!=vis.end()) return b;
		vis[hs]=1;
		int ll=pv[l][p],rr=sv[r][q];
		if(d==0){
			int t=x[rr]-y;
			if(t>tim) return rend();
			tim-=t,y=x[rr],sumr(rr-1);
			if(a[rr]<=b) q++,b+=a[rr],R+=a[rr];
			else d^=1;
		}else{
			int t=y-x[ll];
			if(t>tim) return lend();
			tim-=t,y=x[ll],suml(ll+1);
			if(a[ll]<=b) p++,b+=a[ll],L+=a[ll];
			else d^=1;
		}
	}
	if(d==1){
		while(p<pv[l].size()){
			int ll=pv[l][p],t=y-x[ll];
			if(t>tim) return lend();
			tim-=t,y=x[ll],suml(ll+1);
			if(a[ll]<=b) p++,b+=a[ll],L+=a[ll];
			else return b;
		}
		return lend();
	}else if(d==0){
		while(q<sv[r].size()){
			int rr=sv[r][q],t=x[rr]-y;
			if(t>tim) return rend();
			tim-=t,y=x[rr],sumr(rr-1);
			if(a[rr]<=b) q++,b+=a[rr],R+=a[rr];
			else return b;
		}
		return rend();
	}
}
void work(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	init();
	for(int i=1;i<=n;i++){
		sort(pv[i].begin(),pv[i].end(),[](int x,int y){return x>y;});
		sort(sv[i].begin(),sv[i].end());
	}
	while(Q--){
		int b,y,r;cin>>b>>y>>r;
		cout<<solve(b,y,r);if(Q>0) cout<<' ';
	}
	cout<<'\n';
	clear();
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>qx>>T;
	while(T--) work();
	return 0;
}
