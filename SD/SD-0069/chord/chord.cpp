#include<bits/stdc++.h>
using namespace std;
long long p[500005];
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b,ans=(1ll<<60);
		cin>>a>>b;
		if(a<b)
			swap(a,b);
		long long d=a-b,cnt=0;
		if(d==0)
		{
			cout<<a<<"\n";
			continue;
		}
		for(long long i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				p[++cnt]=i;
				if(i!=d/i)
					p[++cnt]=d/i;
			}
		}
		ans=min(a*b/__gcd(a,b),ans);
		for(long long i=1;i<=cnt;i++)
		{
//			cout<<p[i]<<" ";
			long long x=(p[i]-b%p[i]);
//			cout<<x<<"\n";
			long long res=(a+x)*(b+x)/p[i];
			ans=min(ans,res);
		}
		cout<<ans<<"\n";
		cnt=0;
	}
	return 0;
} 
