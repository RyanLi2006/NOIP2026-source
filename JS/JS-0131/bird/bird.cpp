#include<bits/stdc++.h>
using namespace std;
#define mod 1000000007
int c,t,n,a[7],p,cnt;
void dfs(int x)
{
	if(x==n+1)
	{
		int flag=0;
		for(int i=1;i<=n;i++)
			if(a[i]>i&&a[a[i]]<=i)
				flag=1;
		for(int i=1;i<=n;i++)
			if(a[i]<i&&a[a[i]]>=i)
				flag=1;
		if(flag==0)
		{
			cnt++;
			for(int i=1;i<=n;i++) cout<<a[i]<<" ";
			puts("");
		}
		return;
	}
	for(int i=1;i<=n;i++)
	{
		a[x]=i;
		dfs(x+1);
	}
}
signed main()
{
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;cnt=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<cnt<<"\n";
	}
	return 0;
}
