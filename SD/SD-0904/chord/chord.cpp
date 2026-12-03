#include<bits/stdc++.h>
using namespace std;
long long a,b;
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//freopen("chord6.in","r",stdin);
	//freopen("chord6.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int w,t;
	cin>>w>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b-a==1)
		{
			long long ans=a*b;
			cout<<ans<<'\n';
			continue;
		}
		if(b%a==0)
		{
			cout<<b<<'\n';
			continue;
		}
		long long c=b-a;
		long long ans;
		if(b%c==0) ans=b/c*a;
		else
		{
			long long e=b/c;
			long long p=c*e+c;
			long long u=a+(p-b);
			ans=p/c*u;
		}
		for(long long i=2;i*i<=c;i++)
		{
			if(c%i!=0) continue;
			if(a%i==0&&b%i==0)
			{
				long long sum=a/i*b;
				ans=min(ans,sum);
			}
			else
			{
				long long e=b/i;
				long long p=i*e+i;
				long long u=a+(p-b);
				if(u%i==0)
				{
					long long sum=u/i*p;
					ans=min(ans,sum);
				}
			}
			long long j=c/i;
			if(a%j==0&&b%j==0)
			{
				long long sum=a/j*b;
				ans=min(ans,sum);
			}
			else
			{
				long long e=b/j;
				long long p=e*j+j;
				long long u=a+(p-b);
				if(u%j==0)
				{
					long long sum=u/j*p;
					ans=min(ans,sum);
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
