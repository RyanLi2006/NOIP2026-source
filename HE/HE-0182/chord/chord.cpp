#include<bits/stdc++.h>
using namespace std;
long long read()
{
	long long op=0,kl=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			kl=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		op=op*10+c-'0';
		c=getchar();
	}
	return op*kl;
}
int c,t;
long long n,m,ans=0,a[14];
long long dfs(long long x,long long y)
{
	long long sum=0;
	for(int i=1;i<=x-y;i++)
	{
		if((x+i)%(y+i)==0)
		{
			sum=x+i;
			break;
		}
	}
	if(sum==0)
	{
		sum=LLONG_MAX;
		for(int i=1;i<=x-y;i++)
		{
			sum=min(sum,(x+i)*(y+i)/__gcd(x+i,y+i));
		}
	}
	return sum;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	for(int jkl=1;jkl<=t;jkl++)
	{
		n=read();m=read();
		if(m>n)
		{
			swap(n,m);
		}
		if(n==m||m==1)
		{
			cout<<n<<'\n';
			continue;
		}
		else if(n-1==m)
		{
			cout<<n*m<<'\n';
			continue;
		}
		else if(n%m==0)
		{
			cout<<n<<'\n';
			continue;
		}
		else if(((n%10==0)||(m%10==0))&&(n-m)%10==0)
		{
			a[0]=1;
			for(int i=1;i<=10;i++)
			{
				a[i]=a[i-1]*10;
			}
			if(n%10==0)
			{
				for(int i=1;i<=10;i++)
				{
					if(m%a[i]!=0)
					{
						m/=a[i-1];
						break;
					}
				}
				cout<<m*n<<'\n';
				continue;
			}
			else
			{
				for(int i=1;i<=10;i++)
				{
					if(n%a[i]!=0)
					{
						n/=a[i-1];
						break;
					}
				}
				cout<<n*m<<'\n';
				continue;
			}
		}
		long long op=__gcd(n,m);
		if(op==1)
		{
			ans=dfs(n,m);
		}
		else
		{
			n/=op;
			m/=op;
			if(n-1==m)
			{
				ans=n*m;
			}
			else
			{
				ans=dfs(n,m);
			}
		}
		ans*=op;
		cout<<ans<<'\n';
	}
}
