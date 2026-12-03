#include<bits/stdc++.h>
using namespace std;
int c,t,n;
long long p,a[5005],ans,mod=1e9+7,sum;
long long g(long long w,long long x)
{
	long long o=1;
	while(x>0)
	{
		if(x&1==1)
		{
			o=(o*w)%mod;
		}
		w=(w*w)%mod;
		x=x>>1;
	}
	return o;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		bool p1=1,p2=1;
		cin>>n>>p;
		cin>>a[1];
		sum=0;ans=0;
		for(int i=2;i<=n;i++)
		{
			cin>>a[i];
			sum+=a[i];
			if(a[i]!=i)
			{
				p1=0;
			}
			if(a[i]!=0)
			{
				p2=0;
			}
		}
		if(p1==1)
		{
			ans=g(p,sum);
			for(long long l=1;l<=n;l++)
			{
				for(long long r=l;r<=n;r++)
				{
					for(long long i=l;i<=r;i++)
					{
						ans=(ans+g(p,((r-l+1)*i+sum-(r+l)*(r-l+1)/2)))%mod;
					}
				}
			}
		}
		if(p2==1)
		{
			ans=1;
			for(long long l=1;l<=n;l++)
			{
				for(long long r=l;r<=n;r++)
				{
					for(long long i=l;i<=r;i++)
					{
						ans=(ans+g(p,(r-l+1)*i))%mod;
					}
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
