#include <bits/stdc++.h>
using namespace std;
long long c,t,n,m,ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >>c>>t;
	while(t--)
	{
		ans=1e18;
		cin >>n>>m;
		if(m<n) swap(n,m);
		if(m%n==0) cout <<m<<endl;
		else
		{
			long long x=m-n;
			for(int i=1;i<=sqrtl(x);i++)
			{
				if(x%i==0)
				{
					long long j=x/i;
					long long a=n/i,b=n/j;
					if(n%i!=0) a++;
					if(n%j!=0) b++;
					a=a*i-n;
					b=b*j-n;
					if(a==0) ans=min(ans,n*m);
					else 
					{
						long long ansx=(n+a)/__gcd(n+a,m+a)*(m+a);
						ans=min(ans,ansx);
					}
					if(b==0) ans=min(ans,n*m);
					else
					{
						long long ansy=(n+b)/__gcd(n+b,m+b)*(m+b);
						ans=min(ans,ansy);
					}
				}
			}
			cout <<ans<<endl;
		 } 
	}
	return 0;
}

