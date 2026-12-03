#include<bits/stdc++.h>
using namespace std;
long long read()
{
	long long res=0,fh=1;
	char ch;
	ch=getchar();
	while(ch<'0' or ch>'9')
	{
		if(ch=='-')fh=-1;
		ch=getchar();
	}
	while(ch>='0' and ch<='9')
	{
		res=res*10+ch-'0';
		ch=getchar();
	}
	return res*fh;
}
void printtttt(long long x)
{
	if(x>=10)printtttt(x/10);
	putchar(x%10+'0');
	return ;
}
void write(long long x,bool hh)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	printtttt(x);
	if(hh)putchar('\n');
	else putchar(' ');
	return ;
}
long long c,t,a,b,ans;
long long gcd(long long aa,long long bb)
{
	if(bb==0)return aa;
	return gcd(bb,aa%bb);
}
long long lcm(long long aa,long long bb)
{
	return aa/gcd(aa,bb)*bb;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	t=read();
	if(c>=16 and c<=18)
	{
		while(t--)
		{
			a=read();
			b=read();
			if(a>b)swap(a,b);
			write(((b-a)<<1),true);
		}
		return 0;
	}
	while(t--)
	{
		a=read();
		b=read();
		if(a>b)swap(a,b);
		if(b-a==1)
		{
			write(a*b,true);
			continue;
		}
		if(a==1)
		{
			write(b,true);
			continue;
		}
		if(a==b)
		{
			write(a,true);
			continue;
		}
		if(b%a==0)
		{
			write(b,true);
			continue;
		}
		ans=0x3f3f3f3f3f3f3f3f;
		for(long long i=0;a+i<=b;i++)ans=min(ans,lcm(a+i,b+i));
		write(ans,true);
	}
	return 0;
}
