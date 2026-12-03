#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		long long e=b-a;
		long long ret=a*b/__gcd(a,b);
		for(int i=1;1ll*i*i<=e;i++)
		{
			long long i2=1ll*i;
			if(e%i2==0)
			{
				long long e2=e/i2;
				long long y=(a+i2-1ll)/i2;
				long long z=(b+i2-1ll)/i2;
				if(abs(z-y)==e2&&(y*i2-a)==(z*i2-b))
				{
					long long v=(i2*y*z);
					ret=min(ret,v);
				}
				y=(a+e2-1ll)/e2;
				z=(b+e2-1ll)/e2;
				if(abs(z-y)==i2&&(y*e2-a)==(z*e2-b))
				{
					long long v=(e2*y*z);
					ret=min(ret,v);
				}
			}
		}
		cout<<ret<<"\n";
	}
	return 0;
}

