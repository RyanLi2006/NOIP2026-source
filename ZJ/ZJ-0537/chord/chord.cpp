#include<bits/stdc++.h>
using namespace std;
long long a,b,ans;
int c,t;
long long gcd(long long x,long long y)
{
	while(x!=y&&x>0&&y>0)
	{
		if(x<y)
		{
			swap(x,y);
		}
		x%=y;
	}
	return max(x,y);
}
void s()
{
	cin>>a>>b;
	ans=1e18;
	if(c<=9||(c>12&&c<=15)||c>18)
	{
		for(int i=0;i<=abs(a-b);i++)
		{
			ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
		}
	}
	else
	{
		if(c<=12)
			ans=a/gcd(a,b)*b;
		else
		{
			if(c<=18)
			{
				long long x=abs(a-b);
				for(int i=1;;i++)
				{
					if(x*i<a*b&&x*i>a&&x*i>b)
					{
						ans=x*i;
						break;
					}
				}
			}
		}
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		s();
	}
	return 0;
}