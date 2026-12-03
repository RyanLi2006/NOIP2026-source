#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
vector<int> G[N],ans[N];
int n,q,a[N],b[N],ban[N],dp[N],val[N],dis[N],son[N],w,r;
vector<int> ve;
void collect(int u,int pre) {
	ve.push_back(u);
	for(int v:G[u]) {
		if(v==pre||ban[v]) continue;
		collect(v,u);
	}
}
int dfs1(int u,int pre) {
	int val=a[u],mx=0,cmx=0;
	for(int v:G[u]) {
		if(v==pre||ban[v]) continue;
		dfs1(v,u);
		if(dp[v]>mx) cmx=mx,mx=dp[v];
		else cmx=max(cmx,dp[v]);
	}
	dp[u]=min(1ll*a[u]+mx+cmx,1ll*b[u]);
}
void dfs2(int u,int pre) {
	for(int i=0; i<G[u].size(); i++) {
		int v=G[u][i];
		if(v==pre) val[u]=ans[u][i];
		else dfs2(v,u);
	}
}
int sum=0,cnt[N];
void dfs3(int u,int pre,int x) {
	sum+=2;
	dis[u]=1,son[u]=0;
	for(int v:G[u]) {
		if(v==pre||val[v]<=x) continue;
		dfs3(v,u,x);
		if(dis[v]+1>dis[u]) {
			dis[u]=dis[v]+1;
			son[u]=v;
		}
	}
	for(int v:G[u]) if(v!=pre&&val[v]>x&&v!=son[u]) cnt[dis[v]]++;
}
bool check(int rt,int x) {
	sum=-2,dfs3(rt,0,x);
//	cout<<rt<<" "<<x<<" "<<sum<<"\n";
	cnt[dis[rt]-1]++;
	int mxd=dis[rt]-1,tmp=r+1;
	for(int i=mxd; i>=1; i--) {
		int num=min(cnt[i],tmp);
		tmp-=num,sum-=i*num;
		cnt[i]=0;
	}
	return sum<=w;
}
void work() {
	cin>>n>>q;
	for(int i=1; i<=n; i++) cin>>a[i]>>b[i];
	for(int i=1; i<=n; i++) G[i].clear(); 
	for(int i=1; i<n; i++) {
		int u,v;
		cin>>u>>v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	for(int u=1; u<=n; u++) {
		ans[u].resize(G[u].size());
		for(int i=0; i<G[u].size(); i++) {
			int v=G[u][i];
			ban[v]=true;
			ve.clear(),collect(u,v);
			ans[u][i]=1e9;
			for(int x:ve) {
				dfs1(x,0);
				int mx=0;
				for(int y:ve) mx=max(mx,dp[y]);
				ans[u][i]=min(ans[u][i],mx);
			}
			ban[v]=false;
		}
	}
	while(q--) {
		cin>>w>>r;
		int mn=1e9;
		for(int i=1; i<=n; i++) {
			dfs2(i,0),val[i]=0;
//			cout<<i<<"\n";
//			for(int j=1; j<=n; j++) cout<<val[j]<<" ";cout<<"\n";
			vector<int> ve;
			for(int j=1; j<=n; j++) ve.push_back(val[j]);
			sort(ve.begin(),ve.end());
			int L=0,R=ve.size()-1,ans;
			while(L<=R) {
				int mid=L+R>>1;
				if(check(i,ve[mid])) ans=ve[mid],R=mid-1;
				else L=mid+1;
			}
			mn=min(mn,ans);
		}
		cout<<mn<<" ";
	}cout<<"\n";
}
namespace se {
	int f[N],pre[N],suf[N];
	struct segtree {int l,r,mx,mn,tag;}t[N<<2];
	void pushdown(int id) {
		if(!t[id].tag) return;
		t[id*2].mx+=t[id].tag,t[id*2].mn-=t[id].tag,t[id*2].tag+=t[id].tag;
		t[id*2+1].mx+=t[id].tag,t[id*2+1].mn-=t[id].tag,t[id*2+1].tag+=t[id].tag;
		t[id].tag=0; 
	}
	void pushup(int id) {
		t[id].mx=max(t[id*2].mx,t[id*2+1].mx);
		t[id].mn=min(t[id*2].mn,t[id*2+1].mn);
	}
	void build_tree(int l,int r,int id=1) {
		t[id].l=l,t[id].r=r,t[id].tag=0;
		if(l==r) return t[id].mx=f[l],t[id].mn=b[l]-f[l],void();
		int mid=l+r>>1;
		build_tree(l,mid,id*2),build_tree(mid+1,r,id*2+1);
		pushup(id);
	}
	void add(int l,int r,int x,int id=1) {
		if(t[id].l>=l&&t[id].r<=r) return t[id].mx+=x,t[id].mn-=x,t[id].tag+=x,void();
		if(t[id].r<l||t[id].l>r) return;
		pushdown(id);
		add(l,r,x,id*2),add(l,r,x,id*2+1);
		pushup(id);
	}
	int query(int l,int r,int id=1) {
		if(t[id].l>=l&&t[id].r<=r) return t[id].mx;
		if(t[id].r<l||t[id].l>r) return 0;
		pushdown(id);
		return max(query(l,r,id*2),query(l,r,id*2+1));
	}
	pair<int,int> findmx(int id=1) {
		if(t[id].mn>=0) return make_pair(0,0);
		if(t[id].l==t[id].r) return make_pair(t[id].l,t[id].mn);
		pushdown(id);
		if(t[id*2+1].mn<0) return findmx(id*2+1);
		else return findmx(id*2);
	}
	pair<int,int> findmn(int id=1) {
		if(t[id].mn>=0) return make_pair(0,0);
		if(t[id].l==t[id].r) return make_pair(t[id].l,t[id].mn);
		pushdown(id);
		if(t[id*2].mn<0) return findmn(id*2);
		else return findmn(id*2+1);
	}
	bool check(int x) {
		int l=upper_bound(pre+1,pre+n+1,x)-pre,r=upper_bound(suf+1,suf+n+1,x)-suf;
		r=n-r+1;
		return r-l<=w;
	}
	void work() {
		cin>>n>>q;
		for(int i=1; i<=n; i++) cin>>a[i]>>b[i];
		for(int i=1,u,v; i<n; i++) cin>>u>>v;
		for(int i=1; i<=n; i++) f[i]=min(a[i]+f[i-1],b[i]);
		build_tree(1,n);
		for(int i=1; i<=n; i++) {
			add(1,i-1,a[i]);
			pair<int,int> pos;
			while((pos=findmx()).first) add(1,pos.first,-pos.second);
			pre[i]=query(1,i);
		}
		f[n+1]=0;
		for(int i=n; i>=1; i--) f[i]=min(a[i]+f[i+1],b[i]);
		build_tree(1,n);
		for(int i=n; i>=1; i--) {
			add(i+1,n,a[i]);
			pair<int,int> pos;
			while((pos=findmn()).first) add(pos.first,n,-pos.second);
			suf[i]=query(i,n);
		}
		reverse(suf+1,suf+n+1);
		while(q--) {
			cin>>w>>r;
			int L=0,R=1e9,ans;
			while(L<=R) {
				int mid=L+R>>1;
				if(check(mid)) ans=mid,R=mid-1;
				else L=mid+1;
			}
			cout<<ans<<" ";
		}cout<<"\n";
	}
}
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	int cid,T;
	cin>>cid>>T;
	while(T--) {
		if(cid==15||cid==16) se::work();
		else work();
	}
	return 0;
}

