#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b)
{
	return (b==0)?a:gcd(b,a%b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)
	{
		int a,b;cin>>a>>b;
		if(a>b)  swap(a,b);
		int d=b-a;
		if(d==0)
		{
			cout<<a<<"\n";
			continue;
		}
		if(d==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		int gd=gcd(a,b);
		if(gd==a)
		{
			cout<<b<<"\n";
			continue;
		}
		int x=a/d,y=b/d;
		if(x*d==a&&y*d==b)
		{
			cout<<x*y*d<<"\n";
			continue;
		}
		else
		{
			int aa=(x+1)*d,bb=(x+2)*d;
			gd=gcd(aa,bb);
			int ans1=gd*(aa/gd)*(bb/gd);
			int ans2=1e18;
			if(d%2==0)
			{
				d/=2;
				x=a/d,y=b/d;
				if(x*d==a&&y*d==b)
				{
					cout<<x*y*d<<"\n";
					continue;
				}
				a=(x+1)*d,b=(y+1)*d;
				gd=gcd(a,b);
				ans2=gd*(a/gd)*(b/gd);
			}
			cout<<min(ans1,ans2)<<"\n";
		}
	}
}
