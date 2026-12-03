#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=30;
struct node
{
	int a,b;
}s[N];
vector <int> q,k,tree[N];
int vis[N],flag[N],mark[N],n,m,sum[N],res=1e18;
int calc()
{
	memset(flag,0,sizeof(flag));
	memset(sum,0,sizeof(sum));
	for(int i=0;i<q.size();i++) flag[q[i]]=s[q[i]].a,s[q[i]].a=0;
	vector <int> y;
	for(int i=0;i<k.size();i++)
	{
		int u=k[i];
		for(int j=0;j<tree[u].size();j++)
			if(flag[tree[u][j]])
				y.push_back(s[tree[u][j]].a);
		flag[u]=1;
		sort(y.begin(),y.end());
		int len=y.size();
		if(len>=2) sum[u]=min(s[u].b,s[u].a+y[len-1]+y[len-2]);
		if(len==1) sum[u]=min(s[u].b,s[u].a+y[len-1]);
		if(len==0) sum[u]=min(s[u].b,s[u].a);
		y.clear();
	}
//	for(int i=1;i<=n;i++) cout<<sum[i]<<endl;
	int ans=0;
	for(int i=0;i<q.size();i++) s[q[i]].a=flag[q[i]],flag[q[i]]=0;
	for(int i=0;i<k.size();i++) ans=max(ans,sum[k[i]]);
//	cout<<ans<<"\n";
	return ans;
}
void dfs1(int x)
{
	if(x==n-q.size()+1)
	{ 
//	 	if(calc()<6)
//		{
//			
//		for(int i=0;i<k.size();i++) cout<<k[i]<<" ";cout<<calc()<<endl;
//		for(int i=1;i<=n;i++) cout<<sum[i]<<' ';
//		exit(0);
//		}
		res=min(res,calc());
		return;
	}
	for(int i=1;i<=n;i++)
		if(!vis[i])
		{
			vis[i]=1;
			k.push_back(i);
			dfs1(x+1);
			k.pop_back();
			vis[i]=0;
		}
}
void dfs(int w,int r,int x)
{
	if(w==0&&r==0)
	{
//		for(int i=0;i<q.size();i++) cout<<q[i]<<" ";
//		cout<<endl;
		dfs1(1);
		return;
	}
	if(r>0)
		for(int i=0;i<tree[x].size();i++)
			if(!vis[tree[x][i]])
			{
				vis[tree[x][i]]=1;
				q.push_back(tree[x][i]);
				dfs(w,r-1,tree[x][i]);
				q.pop_back();
				vis[tree[x][i]]=0;
			}
			else dfs(w,r-1,tree[x][i]);
	if(w>0)
		for(int i=0;i<q.size();i++) dfs(w-1,r,q[i]);
}
void work()
{
	cin>>n>>m;res=1e18;
	for(int i=1;i<=n;i++) tree[i].clear();
	for(int i=1;i<=n;i++) cin>>s[i].a>>s[i].b;
	for(int i=1,u,v;i<n;i++)
	{
		cin>>u>>v;
		tree[u].push_back(v);
		tree[v].push_back(u);
	}
	int w,r;
	while(m--)
	{
		cin>>r>>w;
		res=1e18;
		for(int i=1;i<=n;i++)
		{
			q.push_back(i);vis[i]=1;
			dfs(w,r,i);
			q.pop_back();vis[i]=0;
		}
		cout<<res<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--) work();
 }
