#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t,n,p,a[7],flag[7];
map <int,bool> mp;
int has(int x[])
{
	int res=0,f=1;
	for(int i=1;i<=n;++i)
	{
		res+=x[i]*f;
		f*=10;
	}
	return res;
}
void dfs(int step)
{
	mp[has(a)]=step;
	if(step>n)
	{
		return;
	}
	for(int i=1;i<=n;++i)
	{
		if(!flag[i])
		{
			flag[i]=1;
			int na[7];
			for(int j=1;j<=n;++j)
			{
				na[j]=a[j];
			}
			for(int l=1;l<=i;++l)
			{
				for(int r=i;r<=n;++r)
				{
					for(int j=l;j<=r;++j)
					{
						a[j]=i;
					}
					dfs(step+1);
					for(int j=1;j<=n;++j)
					{
						a[j]=na[j];
					}
				}
			}
			
			flag[i]=0;
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(flag,0,sizeof(flag));
		mp.clear();
		cin>>n>>p;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i];
		}
		dfs(1);
		int ans=0;
		for(auto i:mp)
		{
			//cout<<i.first<<' ';
			if(i.second)
			{
				int val=i.first;
				int sum=0;
				while(val)
				{
					sum+=val%10;
					val/=10;
				}
				int mul=1;
				for(int i=1;i<=sum;++i)
				{
					mul*=p;
					mul%=mod;
				}
				ans+=mul;
				ans%=mod;
			}
		}
		cout<<ans<<"\n";
		
	}
	return 0;
}
