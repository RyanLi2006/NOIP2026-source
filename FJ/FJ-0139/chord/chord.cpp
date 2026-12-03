#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		long long ans=a/__gcd(a,b)*b;
		for(long long i=1;i*i<=a-b;i++)
		{
			if((a+b)%i!=0) continue;
			long long j=(a-b)/i;
			long long x=i-b%i;
			long long y=j-b%j;
			ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
			ans=min(ans,(a+y)/__gcd(a+y,b+y)*(b+y));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
