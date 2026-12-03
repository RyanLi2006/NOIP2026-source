#include <bits/stdc++.h>
using namespace std;
long long read()
{
	long long x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+(c-48);
		c=getchar();
	}
	return x*f;
}
void write(long long x)
{
	// if(x<0)
	// {
	// 	putchar('-');
	// 	write(-x);
	// 	return;
	// }
	if(x>9)
	{
		write(x/10);
	}
	putchar(x%10+48);
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b,g,l;
	c=read();t=read();
	while(t--)
	{
		a=read();b=read();
		if(a>b)swap(a,b);
		g=__gcd(a,b);
		l=a/g*b;
		if(b-a==1||b==a||b%a==0)
		{
			write(l);
			putchar('\n');
			continue;
		}
		long long x=b-a,i,s=sqrt(x);
		if(x>a)
		{
			// cout<<s<<endl;
			if(s>=x)
			{
				for(i = a;i <= s;i++)
				{
					if(x%i==0)
					{
						break;
					}
				}
			}
			else
			{
				for(i = s;i >= 1;i--)
				{
					if(x%i==0&&x/i>=a)
					{
						break;
					}
				}
				i=x/i;
			}
			// cout<<"#"<<i<<endl;
			write(b+i-a);
			putchar('\n');
			continue;
		}
		// long long h;
		for(i = 1;i <= s;i++)
		{
			g=__gcd(a+i,b+i);
			// if(l>(a+i)/g*(b+i))h=i;
			l=min(l,(a+i)/g*(b+i));
			long long j=x-i;
			g=__gcd(a+j,b+j);
			l=min(l,(a+j)/g*(b+j));
		}
		// cout<<h<<endl;
		write(l);
		putchar('\n');
	}
	return 0;
}