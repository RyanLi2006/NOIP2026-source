#include <bits/stdc++.h>
using namespace std;
const int N=5005;
int a[N],c[N][N];
void pre()
{
	for(int i=1;i<=5000;i++)
	{
		c[i][0]=1;
		c[i][i]=1;
		for(int j=i;j<=5000;j++)
		{
			c[i][j]=c[i-1][j-1]+c[i-1][j];
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int k,t;
	cin>>k>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		int n,p;
		cin>>n>>p;
		bool f=0,k=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]!=i)k=1;
			if(a[i]!=0)f=1;
		}
		if(n==1)
		{
			cout<<p*p<<"\n";
		}
		if(f==0)
		{
			long long ans=0;
			for(int i=2;i<=n;i++)
			{
				ans+=c[i][i-1];
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
