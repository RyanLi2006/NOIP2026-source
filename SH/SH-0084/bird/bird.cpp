#include<iostream>
#include<cstdio>
using namespace std;
typedef long long ll;
int c,ti,n,p,a[5005];
long long f[5005],t[5005],ans;
const long long mod=1e9+7; 
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>ti;
	while(ti--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		f[n]=(n+1)*n/2,t[n]=n+1;
		for(int i=n-1;i>=i;i++)
		{
			t[i]=(t[i-1]*t[n])%(mod-1);
			ll tmp=(f[i+1]+f[n])%(mod-1);
			f[i]=(tmp*t[i])%(mod-1);
		}
		ans=f[1];
		for(int i=1;i<=n;i++)
		{
			if(a[i]!=0)
			{
				ans=(ans+mod-1-f[i+1])%(mod-1); 
			}
			for(int j=1;j<=n;j++)
			{
				for(int k=1;k<=i+1;k++)
				{
					if(j>k)
					{
						ll tmp=((j+k)*t[i+2])%(mod-1);
						ans=(ans+mod-1-((f[i+2]+tmp)%(mod-1)))%(mod-1);	
					}	
				}		
			}
		}
		long long a=p,b=1;
		while(ans)
		{
			if(ans&1)b=b*a%mod;
			ans/=2;
			a=(a*a)%mod;
		}
		printf("%lld",b);
	 } 
	return 0;
 } 
