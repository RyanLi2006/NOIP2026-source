#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pii pair<ll,ll>
#define p_q priority_queue
#define ve vector
#define pb push_back
#define INF 0x3f3f3f3f
#define fi first
#define se second
#define endl '\n'
#define lowbit(x) (x&(-x))
namespace cute_fzj_kuai_ruarua{
	int c;
	int n,q;
	ll a[200005],b[200005];
	ve<int>tr[200005];
	ll v[505][505];
	int vis[505];
	int f[505];
	ll mx[505];
	ll val[505];
	ll ans[1005][1005];
	int id[505];
	int dep[505];
	int del[505];
	int son[505],L[505];
	bool cmp(int x,int y){
		return val[x]>val[y];
	}
	void dfs(int x,int fa){
		dep[x]=dep[fa]+1;
		f[x]=fa;
		for(auto y:tr[x]){
			if(y==fa||vis[y]) continue;
			dfs(y,x);
		}
	}
	void dfss(int x,int fa){
		mx[x]=0;
		val[x]=a[x];
		ll mx1=0,mx2=0;
		for(auto y:tr[x]){
			if(vis[y]||y==fa) continue;
			dfss(y,x);
			mx[x]=max(mx[x],mx[y]);
			if(val[y]>=mx1){
				mx2=mx1;
				mx1=val[y];
			}else if(val[y]>mx2){
				mx2=val[y];
			}
		}
		val[x]+=mx1+mx2;
		val[x]=min(val[x],b[x]);
		mx[x]=max(mx[x],val[x]);
	}
	p_q<int,ve<int>,less<int> >qq;
	void dfsss(int x,int fa){
		son[x]=0;
		L[x]=0;
		for(auto y:tr[x]){
			if(del[y]||y==fa) continue;
			dfsss(y,x);
			if(!son[x]||L[y]>L[son[x]]){
				son[x]=y;
				L[x]=L[y]+1;
			}
		}
		for(auto y:tr[x]){
			if(del[y]||y==son[x]) continue;
			qq.push(L[y]+1);
		}
	}
	void get_(int x){
		for(int i=1;i<=n;i++) vis[i]=0;
		dfs(x,0);
		dfss(x,0);
		for(int i=1;i<=n;i++){
			v[i][0]=min(v[i][0],mx[1]);
			ans[0][0]=min(ans[0][0],mx[1]);
		}
		for(int i=1;i<=n;i++){
			if(i==x) continue;
			vis[i]=1;
			dfss(x,0);
			vis[i]=0;
			v[f[i]][i]=min(v[f[i]][i],mx[x]);
		}
	}
	void sol(int x){
		for(int i=1;i<=n;i++) vis[i]=0;
		dfs(x,0);
		for(int i=1;i<=n;i++) val[i]=v[i][f[i]];
		for(int i=1;i<=n;i++){
			id[i]=i;
			vis[i]=0;
		}
		sort(id+1,id+1+n,cmp);
		id[n+1]=0;
		val[0]=0;
		for(int i=1;i<=n;i++) vis[i]=1;
		for(int i=1;i<=n;i++){
			vis[i]=0;
			if(i==n||val[id[i]]!=val[id[i+1]]){
				for(int j=1;j<=n;j++) del[j]=0;
				dfs(x,0);
				int mx=0;
				for(int j=1;j<=i;j++){
					if(dep[id[j]]>dep[mx]){
						mx=id[j];
					}
				}
				for(int j=i+1;j<=n;j++) del[id[j]]=1;
				dfs(mx,0);
				int t=0;
				for(int j=1;j<=i;j++){
					if(dep[id[j]]>dep[t]) t=id[j];
				}
				int len=2*(i-1)-(dep[t]-1);
				int now=t;
				while(now){
					del[now]=1;
					now=f[now];
				}
				while(qq.size()) qq.pop();
				now=t;
				while(now){
					dfsss(now,0);
					qq.push(L[now]);
					now=f[now];
				}
				ans[len][0]=min(ans[len][0],val[id[i+1]]);
				int cnt=0;
				while(qq.size()){
					cnt++;
					len-=qq.top();
					qq.pop();
					ans[len][cnt]=min(ans[len][cnt],val[id[i+1]]);
				}
			}
		}
	}
	void solve(){
		cin>>n>>q;
		for(int i=0;i<=n;i++){
			tr[i].clear();
			for(int j=0;j<=n;j++){
				v[i][j]=1e18;
			}
		}
		for(int i=0;i<=n+n;i++){
			for(int j=0;j<=n;j++) ans[i][j]=1e18;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int x,y;
			cin>>x>>y;
			tr[x].pb(y);
			tr[y].pb(x);
		}
//		get_(7);
//		cout<<v[7][1]<<endl;
		for(int rt=1;rt<=n;rt++){
			get_(rt);
		}
		for(int rt=1;rt<=n;rt++){
			sol(rt);
		}
		while(q--){
			int x,y;
			cin>>x>>y;
			ll anss=1e18;
			x=min(x,n+n);
			y=min(y,n+n);
			for(int i=0;i<=x;i++){
				for(int j=0;j<=y;j++) anss=min(anss,ans[i][j]);
			}
			if(q==0) cout<<anss;
			else cout<<anss<<" ";
		}
		cout<<endl;
	}
	void main(){
		int T;
		cin>>c>>T;
		while(T--) solve();
	}
}
using namespace cute_fzj_kuai_ruarua;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cute_fzj_kuai_ruarua::main();
	return 0;
}

