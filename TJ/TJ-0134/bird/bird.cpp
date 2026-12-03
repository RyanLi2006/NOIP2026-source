#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5005,mod=1e9+7;
int c,t,n,p,a[maxn];
int fpow(int x,int y)
{
	int ans=1,dig=x;
	if(y<0)
	{
		return 0;
	}
	while(y)
	{
		if(y&1)
		{
			ans=ans*dig%mod;
		}
		dig=dig*dig%mod;
		y=y>>1;
	}
	return ans;
}
bool cmp(int a[],int b[])
{
	bool flag=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i]!=b[i])
		{
			flag=1;
		}
	}
	return flag;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int sum=0;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n==1)
		{
			if(a[1]==0)
			{
				cout<<p+1<<endl;
			}
			else
			{
				cout<<p+fpow(p,a[1])<<endl;
			}
		}
		if(n==2)
		{
			sum=0;
			sum+=fpow(p,2)+fpow(p,3)+fpow(p,4);
			if(a[1]==0)
			{
				sum+=fpow(p,2);
			}
			else if(a[1]!=1)
			{
				sum+=fpow(p,a[1]+2);
			}
			if(a[2]==0)
			{
				sum+=fpow(p,1);
			}
			else if(a[2]!=2)
			{
				sum+=fpow(p,a[2]+1);
			}
			if(a[1]==a[2]&&a[1]==0)
			{
				sum++;
			}
			if(a[1]!=1&&a[2]!=2)
			{
				sum+=fpow(p,a[2]+a[1]);
			}
			cout<<sum<<endl;
		}
	}
	return 0;
}
