#include <iostream>
#include <cstring>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;
long long c,t,x,y;

long long solve(long long a,long long b,long long base)
{
	long long cha=a-b;
	if(a==1+b||b==1)
	{
//		cout<<a<<' '<<b<<' '<<base<<'\n';
//		cout<<a*b*base<<'\n';
		return a*b*base;
	}
	if(b==cha)
	{
		return solve(a/cha,b/cha,base*cha);
	}
	else if(b>cha)
	{
		long long k=b/cha;
		if(b%cha==0)
		{
			return solve(a/cha,b/cha,base*cha);	
		}
		else
		{
			long long eps=(k+1)*cha-b;
//			cout<<(a+eps)/cha<<' '<<(b+eps)/cha<<' '<<base*cha<<'\n';
			return solve((a+eps)/cha,(b+eps)/cha,base*cha);
		}
	}
	else
	{
		if(cha%b==0)
			return(a/b,1,base*b);
		else
		{
			long long eps=cha-b;
			for(long long i=1;i*i<=cha;i++)
			{
				
					if(cha%i==0)//(cha/i)>=b
					{
						if((cha/i)>=b)
						eps=min(eps,(cha/i)-b);
						if(i>=b)
						eps=min(eps,i-b);
//						break;
					}
				
//					if(cha%i==0&&i>=b)
//					{
//					eps=min(eps,i-b);
//					}
////					break;
			}
			return solve((a+eps)/(b+eps),1,base*(b+eps));
		}
	}
}




int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>x>>y;
		if(x==y)
		{
			cout<<x<<'\n';
			continue;
		}
		if(y>x)
		{
			swap(x,y);
		}
		cout<<solve(x,y,long(1))<<'\n';
//		cout<<x<<' '<<y<<'\n';
	}
	return 0;
}
