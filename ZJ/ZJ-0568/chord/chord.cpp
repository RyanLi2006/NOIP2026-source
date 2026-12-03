#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
	if(a%b==0) return b;
	else gcd(b,a%b);
}
bool pdzs(int x)
{
	for(int i=2;i<=sqrt(x);i++)
	{
		if(x%i==0)
		{
			return 0;
		}
	}
	return 1;
}
int read()
{
	int a=0,b=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') b*=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		a=a*10+c-'0';
		c=getchar();
	}
	return a*b;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read();
	int t=read();
	while(t--)
	{
		int a=read(),b=read();
		if(a==b)
		{
//			cout<<' ';
			cout<<a<<endl;
		}
		else if(a==1||b==1)
		{
//			cout<<' ';
			cout<<max(a,b)<<endl;
		}
		else if(abs(a-b)==1)
		{
//			cout<<' ';
			cout<<a*b<<endl;
		}
		else if(a<=1000&&b<=1000)
		{
			int ans=1e6;
			for(int i=0;i<=abs(a-b);i++)
			{
				int x=(a+i)*(b+i)/gcd(a+i,b+i);
				ans=min(ans,x);
			}
//			cout<<' ';
			cout<<ans<<endl;
		}
		else if(abs(a-b)<=1e4)
		{
			int ans=1e18;
			for(int i=0;i<=abs(a-b);i++)
			{
				int x=(a+i)*(b+i)/gcd(a+i,b+i);
				ans=min(ans,x);
				if((min(a,b)+i)%abs(a-b)==0)
				{
//					cout<<' ';
					cout<<min(ans,x)<<endl;
					break;
				}
			}
		}
		else
		{
			int p=abs(a-b);if(a>b) swap(a,b);
			int q=a;
			while(p%q!=0&&p>q&&!pdzs(p))
			{
				q++;
			}
			if(!pdzs(p))
			{
				p=min(p,q);
			}
			for(int i=0;i<=a*b/gcd(a,b)/abs(a-b);i++)
			{
				int dis=p*i;
				if(p*i>a)
				{
					int ans=p*i*(p*i-a+b)/gcd((p*i-a)+b,p*i);
					cout<<min(ans,a*b/gcd(a,b))<<endl;
					break;
				}
			}
		}
	}
	return 0;
}