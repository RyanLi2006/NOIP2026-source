#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,a[5005],n;
long long p,ans;
long long fpow(int x,int y)
{
	long long ans=1,p=x;
	while(y)
	{
		if (y&1) ans=(ans*p)%mod;
		p=(p*x)%mod;
		y>>=1;
	}
	return ans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		bool flag0=true;
		cin>>n>>p;
		for (int i=1;i<=n;i++) 
		{
			cin>>a[i];
			if (a[i]) flag0=false;
		}
		if (flag0)
		{
			ans = 1;
			for (int i=1;i<=n;i++)
			{
				for (int j=1;j<=i*n;j++)
				{
					for (int k=1;k<=min(i,n-i)) ans = (ans+fpow(p,j*i)+mod)%mod;
				}
			}
		}
		cout<<ans<<endl;		
	}
	return 0;
}
