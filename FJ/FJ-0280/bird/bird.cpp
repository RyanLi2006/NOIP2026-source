#include<bits/stdc++.h>
using namespace std;
const int N=700000;
const int P=1e9+7;
long long a[N];
long long n,p;
int vis[N];
int f[20][20][20];
int f2[20][20];
void dfs(int x1,int x2,int x3)
{
	f[x1][x2][x3]=x1+x2+x3;
	
	for(int i=1;i<=n;i++)
	{
		if(vis[i])continue;
		vis[i]=1;
		if(i==1)
		{
			dfs(1,1,1);
			dfs(1,1,x3);
			dfs(1,x2,x3);
		}
		if(i==2)
		{
			dfs(2,2,2);
			dfs(x1,2,x3);dfs(2,2,x3);dfs(x1,2,2);
			
		}
		if(i==3)
		{
			dfs(3,3,3);
			dfs(x1,3,3);
			dfs(x1,x2,3);
		}
		vis[i]=0;
	}
}
void dfs2(int x1,int x2)
{
	f2[x1][x2]=x1+x2;
	
	for(int i=1;i<=n;i++)
	{
		if(vis[i])continue;
		vis[i]=1;
		if(i==1)
		{
			dfs2(1,1);
			
			dfs2(1,x2);
		}
		if(i==2)
		{
			dfs2(x1,2);
			dfs2(2,2);
			
		}
		vis[i]=0;
	}
}
long long cifang(long long p,long long q)
{
	long long ans=p;
	if(q==0)return 1; 
	for(int i=1;i<q;i++)
	{
		ans*=p;
		ans=ans%P;
	}
	return ans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--)
	{
	memset(a,0,sizeof a);
	memset(f,0,sizeof f);
	memset(f2,0,sizeof f2);
	memset(vis,0,sizeof vis);
	long long ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	if(n==3)
	{
	
	dfs(a[1],a[2],a[3]);
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			for(int k=0;k<=n;k++)
			{
				
				if(f[i][j][k]){ans+=cifang(p,i+j+k);}
			}
		}
	}
}
	if(n==2)
	{
		dfs2(a[1],a[2]);
		for(int j=0;j<=n;j++)
		{
			for(int k=0;k<=n;k++)
			{
				
				if(f2[j][k]){ans+=cifang(p,j+k);}
			}
		}
	}
	if(n==1)
	{
		if(a[1]==0)ans=cifang(p,0)+cifang(p,1);
		else ans=cifang(p,1);
	 } 
	cout<<ans<<'\n';}
} 

