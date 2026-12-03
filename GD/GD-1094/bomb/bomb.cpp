#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2010;
int dep[N];
int a[N],b[N];
vector<int> v[N];
int f[N],g[N],h[N];
int pre[N],suf[N];
int n,q;
struct node{
	int w,r;
}qr[N];
multiset<int> st[N];
int calc(int u){
	if(st[u].size()==0) return min(a[u],b[u]);
	if(st[u].size()==1) return min(a[u]+*st[u].begin(),b[u]);
	return min(a[u]+*(--st[u].end())+*(--(--st[u].end())),b[u]);
}
void dfs(int u,int pr){
	dep[u]=dep[pr]+1;
	st[u].clear();
	vector<int> son;
	for(auto i:v[u]) if(i!=pr) son.push_back(i);
	f[u]=0;
	for(auto i:son) dfs(i,u),st[u].insert(g[i]),f[u]=max(f[u],f[i]);
	h[u]=f[u];
	f[u]=max(f[u],calc(u)),g[u]=calc(u);
	for(int i=0;i<son.size();i++){
		pre[i]=f[son[i]];
		if(i) pre[i]=max(pre[i],pre[i-1]);
	}
	for(int i=son.size()-1;i>=0;i--){
		suf[i]=f[son[i]];
		if(i<(int)son.size()-1) suf[i]=max(suf[i],suf[i+1]); 
	}
	int x=calc(u);
	for(int i=0;i<son.size();i++){
		int mx=0;
		if(i) mx=max(mx,pre[i-1]);
		if(i<(int)son.size()-1) mx=max(mx,suf[i+1]);
		st[u].erase(st[u].find(g[son[i]])),st[son[i]].insert(x);
		int y=calc(u);
		mx=max(mx,max(y,calc(son[i]))),mx=max(mx,h[son[i]]);
		if(mx<f[u]) f[u]=mx,g[u]=y;
		else if(mx==f[u] && y<g[u]) g[u]=y;
		st[u].insert(g[son[i]]),st[son[i]].erase(st[son[i]].find(x));
	}
}
int ans[N];
vector<int> p;
void dfs2(int u,int pre,int mid){
	p.push_back(u);
	if(f[u]<=mid) return ;
	vector<int> son;
	for(auto i:v[u]) if(i!=pre && f[i]>mid) son.push_back(i);
	for(int i=0;i<son.size();i++){
		dfs2(son[i],u,mid);
		if(i<son.size()-1) p.push_back(u);
	}
}
bool check(int rt,int mid,int w,int r){
	p.clear(),dfs2(rt,0,mid);
	p.push_back(rt);
//	for(auto i:p) cout<<i<<" ";cout<<endl;
	multiset<int> st;
	int sum=0;
	for(int i=0;i<p.size()-1;i++) st.insert(abs(dep[p[i+1]]-dep[p[i]]));
	for(auto i:st) sum+=i;
	auto it=st.end();
	int cnt=0;
	while(cnt<=r && it!=st.begin())
		--it,cnt++,sum-=*it;
	return sum<=w;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<=n;i++) v[i].clear();
		for(int i=1;i<n;i++){
			int x,y;cin>>x>>y;
			v[x].push_back(y),v[y].push_back(x);
		}
		for(int i=1;i<=q;i++) cin>>qr[i].w>>qr[i].r,ans[i]=1e18;
		for(int i=1;i<=n;i++){
			dfs(i,0);
//			for(int j=1;j<=n;j++) cout<<g[j]<<" ";cout<<endl;
//			for(int j=1;j<=1;j++)
//				cout<<check(i,0,qr[j].w,qr[j].r)<<endl;
			for(int j=1;j<=q;j++){
				int l=0,r=1e12;
				while(l<=r){
					int mid=(l+r)/2;
					if(check(i,mid,qr[j].w,qr[j].r)) ans[j]=min(ans[j],mid),r=mid-1;
					else l=mid+1;
				}
			}
		}
		for(int i=1;i<=q;i++) cout<<ans[i]<<" ";cout<<endl;
	}
	return 0;
}
//±©Á¦¶ÔÅÄ
//WA?
//RE?
//TLE?big data!
//MLE?

