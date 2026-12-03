#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int getgcd(int x,int y)
{
	if(x%y!=0)
	{
		return getgcd(y,x%y);
	}
	return y;
}
int getgbs(int x,int y)
{
	int gcd=getgcd(x,y);
	x=x/gcd;
	y=y/gcd;
	return gcd*x*y;
} 
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);//a<b 
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a==1)
		{
			cout<<b<<"\n";
			continue;
		}
		if(c>=1&&c<=9)
		{
			if(a<b) swap(a,b);
			int ans=1e18;
			for(int i=0;i<=120000;i++)
			{
				if(ans>getgbs(a+i,b+i))
				{
					ans=getgbs(a+i,b+i);
				}
			}
			cout<<ans<<"\n";
		}
		else if(c>=10&&c<=12)
		{
			cout<<a*b<<"\n";
		} 
		else if(c>=13&&c<=15)
		{
			if(a<b) swap(a,b);
			int ans=1e18;
			for(int i=0;i<=120000;i++)
			{
				if(ans>getgbs(a+i,b+i))
				{
					ans=getgbs(a+i,b+i);
				}
			}
			cout<<ans<<"\n";
		}
		else if(c>=16&&c<=18)
		{
			cout<<2*(b-a)<<"\n";
		}
		else
		{
			if(a<b) swap(a,b);
			int ans=1e18;
			for(int i=0;i<=5000000;i++)
			{
				if(ans>getgbs(a+i,b+i))
				{
					ans=getgbs(a+i,b+i);
				}
			}
			cout<<ans<<"\n";
		}
	}
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
