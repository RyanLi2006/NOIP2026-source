#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long read()
{
	long long s=0,flag=1;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-')flag=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		s=s*10+ch-'0';
		ch=getchar();
	}
	return s*flag;
}
void write(long long x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
bool pd(int x)
{
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)return 0;
	}
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--)
	{
		a=read();b=read();
		if(a>b)swap(a,b);
		if(b%a==0)
		{
			write(b);
			puts("");
		}
		else
		{
			long long c=b-a;
			if(a<c)
			{
				long long cnt=0;
				if(pd(c))
				{
					write(b+(c-a));
					puts("");
				}
				else if(c%a==0)
				{
					write(b);
					puts("");
				}
				else if(c>10000)
				{
					long long d=LONG_LONG_MAX;
					for(int i=1;i*i<=c;i++)
					{
						if(c%i==0&&c/i>a)d=min(d,c/i);
					}
					long long e=b+(d-a);
					write(e);
					puts("");
				}
				else
				{
					while(c%a!=0){a++,b++,cnt++;}
					write(b);
					puts("");
				}
				
			}
			else
			{
				if(a%c==0)
				{
					write(a*b/c);
					puts("");
				}
				else
				{
					long long d=c*(a/c+1);
					long long e=b+(d-a);
					write(d*e/c);
					puts("");
				}
				
			}
			
		}
	}
	return 0;
}
