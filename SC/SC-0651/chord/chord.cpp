#include<bits/stdc++.h>
using namespace std;
int C,T;
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		long long a,b;
		cin>>a>>b;
		long long ans=1e18;
		if(abs(a-b)==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(__gcd(a,b)==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(__gcd(a,b)==a)
		{
			cout<<b<<"\n";
			continue;
		}
		if(C<=9)
		{
			for(int x=0;x<=10000;x++)
			{
				long long num=__gcd(a+x,b+x);
				ans=min(ans,num*(a+x)/num*(b+x)/num);
			}
		}
		else if(10<=C&&C<=12)
		{
			ans=a*b;
		}
		else if(16<=C&&C<=18)
		{
			long long num=0;
			if(min(a,b)%abs(a-b)==0)
			{
				num=min(a,b)/abs(a-b);
			}
			else
			{
				num=min(a,b)/abs(a-b)+1;
			}
			long long x=num*abs(a-b),y=num*abs(a-b)+abs(a-b);
			long long flag=__gcd(x,y);
			ans=flag*x/flag*y/flag;
		}
		else
		{
			for(int i=1;;i++)
			{
				if(abs(a-b)%i==0)
				{
//					if(i==999)
//					{
//						cout<<"----\n";
//					}
					if(abs(a-b)>=min(a,b)*i)
					{
						long long x=abs(a-b)/i;
						long long y=x+abs(a-b);
						long long num=__gcd(x,y);
						ans=min(ans,num*x/num*y/num);
					}
				}
				if(abs(a-b)<=min(a,b)*i)
				{
					break;
				}
			}
			long long num=0;
			if(min(a,b)%abs(a-b)==0)
			{
				num=min(a,b)/abs(a-b);
			}
			else
			{
				num=min(a,b)/abs(a-b)+1;
			}
			long long x=num*abs(a-b),y=num*abs(a-b)+abs(a-b);
			long long flag=__gcd(x,y);
			ans=min(ans,flag*x/flag*y/flag);
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
//这道题求的是(a+x,b+x)的最小公倍数最小
//与abs(a-b)有关
