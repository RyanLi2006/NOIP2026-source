#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,a1,b,b1,cha,chal[999],gd,a2,b2,gd2;
int gcd(int a,int b)
{
	if(!b)
	{
		return a;
	}
	return gcd(b,a%b);
}
void solve1()
{
	while(T--)
	{
		cin>>a>>b;
		if(a<b)
		{
			swap(a,b);
		}
		int ans=2999999999999999999;
		for(int i=0;i<a;i++)
		{
			gd=gcd(a+i,b+i);
			ans=min(ans,(a+i)*(b+i)/gd);
		}
		cout<<ans<<'\n';
	}
}
void solve2()
{
	while(T--)
	{
		cin>>a>>b;
		cout<<a*b<<'\n';
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	if(c<=9)
	{
		solve1();
		return 0;
	}
	if(10<=c<=12)
	{
		solve2();
		return 0;
	}
	while(T--)
	{
		cin>>a>>b;
		if(a<b)
		{
			swap(a,b);
		}
		gd=gcd(a,b);
		a1=a/gd;
		b1=b/gd;
		cha=a1-b1;
		if(cha<=1)
		{
			cout<<gd*a1*b1<<'\n';
			continue;
		}
		chal[1]=cha;
		int z=1;
		for(;chal[z]<a;z++)
		{
			chal[z+1]=chal[z]*chal[z];
		}
		b2=1;
		for(;z>=1;z--)
		{
			if(b2*chal[z]<=b1+cha)
			{
				b2*=chal[z];
			}
		}
		a2=b2+cha;
		gd2=gcd(a2,b2);
		a2/=gd2;
		b2/=gd2;
//		printf("%lld %lld %lld %lld %lld %lld %lld\n",a1,b1,gd,a2,b2,gd2,cha);
		cout<<min(gd*a1*b1,gd2*gd*a2*b2)<<'\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
/*
-1 1
398999 1198999
*/
/*
0 4
1 1
1000 1
4 13
999 1000
*/
