#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a==b) 
		{
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		long long k=a-b;
		long long ans=1e18;
		for(long long i=1;i*i<=k;i++)
		{
			if(k%i==0)
			{
				long long j=k/i;
				long long x=(b/i+(b%i!=0))*i-b,y=(b/j+(b%j!=0))*j-b;
				ans=min(ans,min((b+x+k)/i*(b+x),(b+y+k)/j*(b+y)));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//999999999000000000
