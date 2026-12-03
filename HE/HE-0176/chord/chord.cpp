#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long g(long long x,long long y)
{
	long long z=1,minn=min(x,y);
	for(int i=1;i<=minn;)
	{
		if(abs(x-y)==1)
			break;
		i++;
		for(;;)
		{
			if(x%i!=0||y%i!=0)
			{
				break;
			}
			else
			{
				z*=i;
				x/=i;
				y/=i;
			}
		}
	}
	return z*x*y;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		bool q=0;
		cin>>a>>b;
		long long maxn=max(a,b),ab=abs(a-b),minn=min(a,b);
		long long x=abs(a-b);
		if(x==0)
		{
			cout<<a<<endl;
			continue;
		}
		if(minn==1)
		{
			cout<<maxn<<endl;
			continue;
		}
		if(x==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		if(maxn%ab==0)
			cout<<g(a,b)<<endl;
		else
		{
			long long yy=floor(ab/minn);
			if(yy%2==0&&yy!=0)
			{
				if(ab%minn==0)
					minn==yy;
				else
					minn=yy+1;
				long long xx=ab*minn/(maxn/ab+1),zz=(maxn/ab+1)*ab;
				if(xx>maxn&&xx<zz)
					cout<<xx<<endl;
				else
					cout<<zz<<endl;
			}
			else
				cout<<(maxn/ab+1)*ab<<endl;
		}
	}
}
