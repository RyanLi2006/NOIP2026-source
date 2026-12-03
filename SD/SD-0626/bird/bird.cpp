#include<bits/stdc++.h>
using namespace std;
const long long N=1e9+7;
long long c,t,n,p,a[5009];
long long po(long long q,long long b)
{
	long long num=1;
	for(long long i=1;i<=b;i++)
	{
		num*=q%N;
		num%=N;
	}
	return num;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		bool flagb=1,flagd=1;
		if(p!=1)flagd=0;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]!=0)flagb=0;
		}
		if(flagb&&!flagd)
		{
			long long ans=0;
			for(long long i=0;i<=n;i++)
			{
				ans+=(n+1)*(po(p,i)%N)%N;
				ans%=N;
			}
			cout<<ans%N<<'\n';
			continue;
		}
		long long num=1;
		for(long long i=1;i<=n;i++)
		{
			num*=n-a[i]+1;
			num%=N;
		}
		long long mm=0;
		if(flagd)cout<<num%N*n%N<<'\n';
		else 
		{
			for(long long i=1;i<=n;i++)
			{
				for(long long j=a[i];j<=n;j++)
				{
					mm+=(num/(n-a[i]+1))%N*po(p,j)%N;
					mm%=N;
				}
			}
			cout<<mm%N<<'\n';
		}
	}
	return 0;
 } 
