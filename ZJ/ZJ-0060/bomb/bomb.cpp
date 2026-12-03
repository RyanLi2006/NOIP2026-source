#include<bits/stdc++.h>
using namespace std;
int C,T,n,Q,a[500005],b[500005];
vector<int>q[500005];
int f1[500005],g1[500005],f2[500005],g2[500005],c1,c2;
void dfs(int x,int fa){
	for(auto v:q[x])if(v!=fa)dfs(v,x);
	int mx1=0,mx2=0;
	for(auto v:q[x])if(v!=fa){
		if(f1[v]>mx1)mx2=mx1,mx1=f1[v];
		else if(f1[v]>mx2)mx2=f1[v];
		g1[x]=max(g1[x],g1[v]);
	}
	f1[x]=min(b[x],a[x]+mx1+mx2),g1[x]=max(g1[x],f1[x]);
}
void dfs2(int x,int fa){
	multiset<int>s,s2;s2.insert(g2[fa]),s.insert(f2[fa]);s.insert(0);s.insert(0);
	for(auto v:q[x])if(v!=fa)s.insert(f1[v]),s2.insert(g2[v]);
	for(auto v:q[x])if(v!=fa){
		s.erase(s.lower_bound(f1[v]));s2.erase(s2.lower_bound(g2[v]));
		f2[v]=min(b[x],a[x]+(*(--s.end()))+(*(--(--s.end()))));
		g2[v]=max(f2[v],(*(--s2.end())));
		s.insert(f1[v]),s2.insert(g2[v]);
	}
}
int lim,FL;
void dfs4(int x,int fa,int &cnt,int &cnt2,int rt){
	int d=0;
	for(auto v:q[x])if(v!=fa&&g1[v]>lim)cnt++,d++,dfs4(v,x,cnt,cnt2,rt);
	if(d==(x==rt))cnt2++;
}
void dfs3(int x,int fa){
	int flag=g2[x]<=lim;
	for(auto v:q[x])if(v!=fa)dfs3(v,x),flag&=(g2[v]>lim);
	if(flag){
		int cnt=0,cnt2=0;
		dfs4(x,fa,cnt,cnt2,x);//cout<<"test: "<<x<<" "<<cnt<<'\n';
		FL|=(cnt<=c1&&cnt2-2<=c2);
	}
}
int check(int x){
	lim=x,FL=0;dfs3(1,0);return FL;
}
void solve(){
	cin>>n>>Q;int R=0;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],R=max(R,a[i]);
	for(int i=1,u,v;i<n;i++)cin>>u>>v,q[u].emplace_back(v),q[v].emplace_back(u);
	dfs(1,0);dfs2(1,0);
	//for(int i=1;i<=n;i++)cout<<f1[i]<<" "<<g1[i]<<" "<<f2[i]<<" "<<g2[i]<<'\n';
	while(Q--){
		cin>>c1>>c2;
		int l=0,r=1e9,ans=R;
		while(l<=r){
			int mid=(l+r)>>1;
			if(check(mid))ans=mid,r=mid-1;
			else l=mid+1;
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);freopen("bomb.out","r",stdin);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;while(T--)solve();
}