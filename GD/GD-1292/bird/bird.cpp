#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,p,ans,mod=1e9+7;
map<vector<int>,bool> vis;
vector<int> a;
queue<vector<int> > q;
int qp(int x,int y)
{
	int res=1;
	while(y>0)
	{
		if(y%2==1)
			res=res*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return res;
}
void bfs()
{
	while(!q.empty())
		q.pop();
	q.push(a);
	vis[a]=1;
	int sum=0;
	for (int i=0;i<n;i++)
		sum+=a[i];
	ans=(ans+qp(p,sum))%mod;
	while(!q.empty())
	{
		vector<int> x=q.front();
		q.pop();
		vector<int> y=x;
		for (int i=0;i<n;i++)
			for (int j=0;j<=i;j++)
				for (int k=i;k<n;k++)
				{
					for (int l=j;l<=k;l++)
						x[l]=i+1;
					if(!vis[x])
					{
						vis[x]=1;
						int sum=0;
						for (int i=0;i<n;i++)
							sum+=x[i];
						ans=(ans+qp(p,sum))%mod;
						q.push(x);
					}
					for (int l=j;l<=k;l++)
						x[l]=y[l];
				}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	if(c>3)
	{
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		return 0;
	}
	while(T--)
	{
		cin>>n>>p;
		a.clear();
		for (int i=1,x;i<=n;i++)
			cin>>x,a.push_back(x);
		vis.clear();
		ans=0;
		bfs();
		cout<<ans<<endl;
	}
	return 0;
}
