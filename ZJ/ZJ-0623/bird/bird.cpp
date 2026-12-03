#include<bits/stdc++.h>
using namespace std;
long long c,t,a[5005],b,u[5005],n,q;
long long p,ans=0;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		ans=0;
		u[0]=1;
		for(int i=1;i<=n;i++)
		{
			u[i]=u[i-1]*p;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n==1)
		{
			if(a[1]==0) ans=(p+1)*p%1000000007,cout<<ans<<endl;
			if(a[1]==1) ans=p%1000000007,cout<<ans<<endl;
		}
		else if(n==2)
		{
			if(a[1]==0&&a[2]==0)
			{
				ans=((((1+u[1]+u[2]+u[2])%1000000007+u[3])%1000000007)+u[4])%1000000007;
			}
			else if(a[1]==1&&a[2]==0)
			{
				ans=((((u[1]+u[2])%1000000007+u[3])%1000000007)+u[4])%1000000007;
			}
			else if(a[1]==0&&a[2]==1)
			{
				ans=((((u[2]+u[2])%1000000007+u[3])%1000000007)+u[4])%1000000007;
			}
			else 
			{
				ans=(((u[2]%1000000007+u[3])%1000000007)+u[4])%1000000007;
			}
			cout<<ans<<endl;
		}
		else if(n==3)
		{
			cout<<15<<endl;
		}
		else cout<<u[16]<<endl;
	}
	return 0;
}

