#include <bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int c,t,n,q,sum,a[maxn],x[maxn],l[maxn];
int fa[maxn],deep[maxn],root[maxn];
vector<int> g[2*maxn];
queue<int> pq;
void dfs(int u,int f)
{
	fa[u]=f,deep[u]=deep[f]+1,root[u]=root[f];
	for(int v:g[u])
	{
		if(v==f) continue;
		dfs(v,u);
	}
}
int lca(int x,int y)
{
	if(deep[x]>deep[y]) swap(x,y);
	while(deep[y]<deep[x]) y=fa[y];
	while(x!=y) x=fa[x],y=fa[y];
	return x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=INT_MIN;
		sum=0;
		for(int i=1;i<=n;i++)
		{
			while(!pq.empty()&&a[pq.front()]<a[i])
			{
				g[root[pq.front()]].push_back(++sum);
				g[root[pq.front()+1]].push_back(sum);
				l[sum]=a[pq.front()];
				pq.pop();
			}
			pq.push(i);
		}
		while(!pq.empty())
		{
				g[root[pq.front()]].push_back(++sum);
				g[root[pq.front()+1]].push_back(sum);
				l[sum]=a[pq.front()];
				pq.pop();
		}
		dfs(sum,0);
		while(q--)
		{
			int b,y,r,qu;
			bool right=true;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++)
				if(y<x[i]&&y>x[i-1])
				{
					qu=i;
					break;
				}
			while(r)
			{
				if(right)
				{
					if(b>=l[lca(qu,qu+1)])
					{
						if(r>=x[qu+1]-y)b+=a[qu+1],r-=x[qu+1]-y,y=x[qu+1],qu++;
					}
					else right=false;
				}
				else
				{
					if(b>=l[lca(qu-1,qu)]) 
					{
						if(r>=y-x[qu-1])b+=a[qu-1],r-=y-x[qu-1],y=x[qu-1],qu--;
					}
					else right=true;
				}
				if(b<=l[lca(qu,qu+1)]&&b<=l[lca(qu-1,qu)]) break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
