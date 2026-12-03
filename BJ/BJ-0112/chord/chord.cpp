#include<bits/stdc++.h>
using namespace std;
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
		long long a,b,c,ans=1e18,i;
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(b%a==0)
		{
			cout<<b<<'\n';
			continue;
		}
		c=b-a;
		for(i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				long long k1=i,k2=c/i;
				if(a%k1==b%k1)
				{
					long long ta=a+(k1-a%k1),tb=b+(k1-b%k1);
					if(a%k1==0)
						ta-=k1;
					if(b%k1==0)
						tb-=k1;
					ans=min(ans,ta/k1*tb);
				}
				if(a%k2==b%k2)
				{
					long long ta=a+(k2-a%k2),tb=b+(k2-b%k2);
					if(a%k2==0)
						ta-=k2;
					if(b%k2==0)
						tb-=k2;
					ans=min(ans,ta/k2*tb);
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
