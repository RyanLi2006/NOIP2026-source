#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
	int a,b;
}a[1000009];
int c,t,n,q,ans,vis[1000009];
vector<int> e[1000009];
void dfs2(int x,int c)
{
	int flag=0;
	for(int i=1;i<=n;i++)
	{
		if(vis[i]==0)
		{
			int sum=0,maxn1=0,maxn2=0;
			for(int j:e[i])
			{
				if(vis[j]==0)
				{
					sum++;
				}
				else
				{
					if(a[j].a>maxn1)
					{
						maxn2=maxn1;
						maxn1=a[j].a;
					}
					else if(a[j].a>maxn2)
					{
						maxn2=a[j].a;
					}
				}
			}
			if(sum<=1)
			{
				flag=1;
				int tmpa=min(a[i].a+maxn1+maxn2,a[i].b);
				swap(a[i].a,tmpa);
				vis[i]=1;
				dfs2(x+1,max(c,a[i].a));
				vis[i]=0;
				swap(a[i].a,tmpa);
			}
		}
	}
	if(flag==0)
	{
		ans=min(ans,c);
	}
	return ;
}
void dfs(int x,int r,int w)
{
	if(r==0)
	{
		dfs2(1,0);
		return ;
	}
	if(r)
	{
		for(int i:e[x])
		{
			int tmpvis=1,tmpa=0;
			swap(vis[i],tmpvis);
			swap(a[i].a,tmpa);
			dfs(i,r-1,w);
			swap(vis[i],tmpvis);
			swap(a[i].a,tmpa);
		}
	}
	if(w)
	{
		for(int i=1;i<=n;i++)
		{
			if(vis[i]==1)
			{
				dfs(i,r,w-1);
			}
		}
	}
	return ;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		for(int i=1;i<=n;i++)
		{
			e[i].clear(),a[i]={0,0},vis[i]=0;
		}
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].a>>a[i].b;
		}
		int x=0,y=0;
		for(int i=1;i<n;i++)
		{
			cin>>x>>y;
			e[x].push_back(y),e[y].push_back(x);
		}
		while(q--)
		{
			cin>>x>>y;
			ans=0x3f3f3f3f3f3f3f;
			for(int i=1;i<=n;i++)
			{
				int tmpvis=1,tmpa=0;
				swap(vis[i],tmpvis);
				swap(a[i].a,tmpa);
				dfs(i,x,y);
				swap(vis[i],tmpvis);
				swap(a[i].a,tmpa);
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}	
	return 0;
} 
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/
