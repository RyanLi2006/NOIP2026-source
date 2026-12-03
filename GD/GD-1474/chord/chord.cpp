#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d,o,m,e,res;
int get(int x,int y)
{
	return x*y/__gcd(x,y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while (t--)
	{
		cin>>a>>b;
		if (a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		res=get(a,b);
		d=abs(a-b);
		m=max(a,b);
		for (int i=1; i*i<=d; i++)
		{
			if (d%i!=0) continue;
			o=d/i;
			int l=1,r=1e9/i+1,ans=1e9;
			while (l<=r)
			{
				int mid=(l+r)>>1;
				if (mid*i>=m)
				{
					r=mid-1;
					ans=mid;
				}
				else l=mid+1;
			}
			e=ans*i-m;
			res=min(res,get(a+e,b+e));
			if (o==i) continue;
			l=1,r=1e9/o+1,ans=1e9;
			while (l<=r)
			{
				int mid=(l+r)>>1;
				if (mid*o>=m)
				{
					r=mid-1;
					ans=mid;
				}
				else l=mid+1;
			}
			e=ans*o-m;
			res=min(res,get(a+e,b+e));
		}
		cout<<res<<'\n';
	}
	return 0;
}
