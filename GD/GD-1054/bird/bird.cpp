#include<bits/stdc++.h>
using namespace std;
const long long mod=1000000007;
const long long hxm=1000000087; 
long long vis[60],a[60],cj[60],b[60],ans;
long long n,p;
map<long long,bool> mp;
void dfs(int p)
{
	long long sz=0,qh=0;
	for (int i=1;i<=n;i++)
	{
		sz=sz*11+b[i];
		sz=sz%hxm; 
		qh=qh+b[i];
	}
	if (mp[sz]==0)
	{
		mp[sz]=1;
		ans=ans+cj[qh];
		ans=ans%mod;
	}
	if (p==n+1)
	{
		return;
	}
	int ls[15];
	for (int i=1;i<=n;i++)	
	{
		if (vis[i]==0)
		{
			vis[i]=1;
			for (int j=1;j<=i;j++)
			{
				for (int k=1;k<=n;k++)
				{
					ls[k]=b[k];
				}
				for (int k=j;k<=n;k++)
				{
					b[k]=i;
					if (k>=i)
					{
						dfs(p+1);
					}
				}
				for (int k=1;k<=n;k++)
				{
					b[k]=ls[k];
				}
			}
			vis[i]=0;
		} 
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	for (int i=1;i<=t;i++)
	{
		mp.clear();
		cin>>n>>p;
		for (int j=1;j<=n;j++)
		{
			cin>>a[j];
			b[j]=a[j];
		}
		cj[0]=1;
		cj[1]=p;
		for (int j=2;j<=n*n;j++)
		{
			cj[j]=cj[j-1]*p%mod;
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n"; 
	}
}
