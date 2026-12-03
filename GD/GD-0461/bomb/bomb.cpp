#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define pb push_back
using namespace std;
//head
const int N=5e5+5;
int n,q;
ll a[N],b[N];
vector<vector<int>> G(N);
int vis[N],vis2[N];
int w,r;
ll mn;
void dfs(int u,int c1,int c2)
{
//	cout<<u<<" "<<c1<<" "<<c2<<'\n';
	ll mx=0;
	for(int _=1;_<=n-c1-c2;_++){
		int now=0;
		for(int i=1;i<=n;i++){
//			cout<<"??"<<i<<" "<<vis[i]<<" "<<vis2[i]<<endl;
			if(vis[i]||vis2[i]) continue;
			int cnt=0;
			for(auto v:G[i]){
				if(!vis[v]&&!vis2[v]) cnt++;
			}
//			cout<<"??"<<cnt<<endl;
			if(cnt<=1) {now=i;break;}
		}
//		cout<<now<<"?"<<mx<<endl;
		if(!now) break;
		ll mx1=0,mx2=0;
		for(auto v:G[now]){
			if(!vis[v]){
				if(a[v]>mx1) mx2=mx1,mx1=a[v];
				else if(a[v]>mx2) mx2=a[v];
			}
		}
		mx=max(mx,min(a[now]+mx1+mx2,b[now]));
		vis2[now]=1;
//		if(c1+c2+_==n-1) mn=min(mn,mx);
	}mn=min(mn,mx);
	for(int i=1;i<=n;i++) vis2[i]=0;
	if(c2<r){
		for(int i=1;i<=n;i++){
			if(!vis[i]){
				vis[i]=1;
				dfs(i,c1,c2+1);
				vis[i]=0;
			}
		}
	}
	if(c1<w){
		for(auto v:G[u]){
			if(!vis[v]){
				vis[v]=1;
				dfs(v,c1+1,c2);
				vis[v]=0;
			}
		}
	}
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v;cin>>u>>v;
		G[u].pb(v);G[v].pb(u);
	}
	while(q--)
	{
		cin>>w>>r;
		for(int i=1;i<=n;i++) vis[i]=vis2[i]=0;
		mn=2000000000;
		for(int i=1;i<=n;i++) vis[i]=1,dfs(i,0,0),vis[i]=0;
		cout<<mn<<" ";
	}cout<<'\n';
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	
	int c,T;cin>>c>>T;
	while(T--) solve();
} 
