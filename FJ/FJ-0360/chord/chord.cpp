#include <bits/stdc++.h>
using namespace std;
bool find(int x)
{
	if(x==2)return true;
	bool f=0;
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)
		{
			f=1;
		}
	}
	if(f==1)return false;
	else return true;
}
int solve(int cnt,long long u)
{
	int res=999999999;bool f=0;
	for(int i=2;i*i<=cnt;i++)
	{
		if(cnt%i==0)
		{
			int y=cnt/i;
			if(i>u)
			{
				res=min(res,i);
				f=1;
			}
			if(y>u)
			{
				res=min(res,y);
				f=1;
			}
		}
	}
	if(f==0)return cnt;
	else return res;
}
int gcd(int x,int y)
{
	if(x%y==0)return y;
	else gcd(y,x%y);
}
long long gdd(long long x,long long y,long long c)
{
	long long q=gcd(x,y);
	//cout<<q<<endl;
	if(q==1)
	{
		return x*y*c;
	}
	else
	{
		long long p=x/q;long long p2=y/q;
		c=c*q;
		return gdd(p,p2,c);
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		long long a,b;
		long long ans=0;
		cin>>a>>b;
		if(abs(a-b)==1)
		{
			ans=a*b;cout<<ans<<"\n";continue;
		}
		if(a%b==0||b%a==0)
		{
			ans=max(a,b);cout<<ans<<"\n";continue;
		}
		else
		{
			int cnt=abs(a-b);
			int u=min(a,b);
			int u2=max(a,b);
			if(cnt>=u)
			{
				if(find(cnt))
				{
					ans=u2+(cnt-u);
				}
				else
				{
					int t=solve(cnt,u);
					ans=u2+(t-u);
				}
			}
			else
			{
				int t=u/cnt;
				int d1=0,d2=0;
				if(u%cnt==0)
				{
					d1=u;d2=u2;
				}
				else
				{
					d1=(t+1)*cnt-u+u2;
					d2=(t+1)*cnt;
				}
				ans=gdd(d2,d1,1);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
