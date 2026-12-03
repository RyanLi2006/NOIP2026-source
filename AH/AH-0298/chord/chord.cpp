#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int	a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b)
			swap(a,b);
		int d=b-a,c=sqrt(d),minn=6e18+1;
		for(int i=1;i<=c;i++)
		{
			if(d%i==0)
			{
				int x=i-a%i;
				if(x==i)
					x=0;
				minn=min(minn,(a+x)/i*(b+x));
				x=d/i-a%(d/i);
				if(x==d/i)
					x=0;
				minn=min(minn,(a+x)/(d/i)*(b+x));
			}
		}
		cout<<minn<<"\n";
	}
	return 0;
}
