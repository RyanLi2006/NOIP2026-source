#include<bits/stdc++.h>
using namespace std;
int c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		long long a,b,d,minn=1e18;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(b%a==0)
		{
			cout<<b<<'\n';
			continue;
		}
		d=b-a;
		if(a>d)
		{
			for(int i=1;i<=d;i++)
			{
				if(d%i==0)
				{
					int k=d/i;
					minn=min(minn,(a+(k-1))/k*((a+(k-1))/k*k+d));
				}
			}
			cout<<minn<<'\n';
			continue;
		}
		for(int i=d/a;i>=1;)
		{
			if(d/i>a&&d%i==0)
			{
				minn=min(d/i+d,minn);
			}
			if(d%i==0)
			{
				i=d/(d/i+1);
			}
			else
			{
				i--;
			}
		}
		cout<<minn<<'\n';
	}
	return 0;
}