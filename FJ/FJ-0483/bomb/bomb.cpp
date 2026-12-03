#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define endl "\n"
using namespace std;
const int N=2e5+5;
const int INF=1e15;
vector<int>G[N];
bool bom[N];
int C,T,n,q,ans,a[N],b[N],t[N];
int see()
{
	int ans=INF;
	for(int i=1;i<=n;++i)
	{
		if(bom[i]) continue;
		int cnt=0;
		for(auto v:G[i])
		if(!bom[v]) ++cnt;
		if(cnt>1) continue;
		vector<int>d{};
		for(auto v:G[i]) 
		if(bom[v] && !t[v]) 
		d.pb(a[v]);
		sort(d.begin(),d.end());
		reverse(d.begin(),d.end());
		bom[i]=1;
		if(d.size()>=2) ans=min(ans,max(min(a[i]+d[0]+d[1],b[i]),see()));
		else  if(d.size()==1)  ans=min(ans,max(min(a[i]+d[0],b[i]),see()));
		else  ans=min(ans,max(min(a[i],b[i]),see()));
		bom[i]=0;
	} 
	return (ans==INF?0:ans);
}
void dfs(int now,int w,int r)
{
	t[now]++;
	if(!w)
	{
		for(int i=1;i<=n;++i)
		bom[i]=(t[i]);
		ans=min(ans,see());
		t[now]--;
		return;
	}
	for(auto v:G[now])
	dfs(v,w-1,r);
	if(r)
	{
		for(int i=1;i<=n;++i)
		if(t[i]) dfs(i,w,r-1);
	}
	t[now]--;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;++i)
		G[i].clear();
		for(int i=1;i<=n;++i)
		cin>>a[i]>>b[i];
		for(int i=1;i<n;++i)
		{
			int u,v;cin>>u>>v;
			G[u].pb(v),G[v].pb(u); 
		}
		while(q--)
		{
			int w,r;cin>>w>>r;
			ans=INF;
			for(int i=1;i<=n;++i)
			{
				for(int i=1;i<=n;++i) t[i]=0;
				dfs(i,w,r);
			}
			cout<<ans<<' ';
		}
		cout<<endl;
	}
	return 0;
}

