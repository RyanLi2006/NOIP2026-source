#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int C,T,n,q,a[N],b[N],w,r,tp[N];
vector<int> shu[N];
bool bm[N];
void bao(int x)
{
	queue<int> q;
	q.push(x);
	while(!q.empty())
	{
		int u=q.front();
		q.pop();
		for(int i=0;i<shu[u].size();i++)
		{
			int v=shu[u][i];
			if(bm[v]&&tp[v]<=1)
			{
				for(int j=0;j<shu[v].size();j++)
				{
					tp[shu[v][j]]--;
				}
				q.push(v);
				
			}
		}
	}
}
void dfs(int ww,int rr,int u)
{
	if(ww==0&&rr==0)
	{
		for(int i=1;i<=n;i++)
		{
			if(bm[i]&&tp[i]<=1)
			{
				bao(i);
			}
		}
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(bm[i]==false&&u!=i)
		{
			dfs(ww,rr-1,i);
		} 
	}
	for(int i=0;i<shu[u].size();i++)
	{
		int v=shu[u][i];
		dfs(ww-1,rr,v);
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
			bm[i]=true;
			tp[i]=0;
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			shu[u].push_back(v);
			shu[v].push_back(u);
			tp[u]++,tp[v]++;
		}
		while(q--)
		{
			cin>>w>>r;
			for(int i=1;i<=n;i++)
			{
				bm[i]=false;
				dfs(w,r,i);
				bm[i]=true;
			}
		}
		cout<<endl;
	}
	return 0;
}
