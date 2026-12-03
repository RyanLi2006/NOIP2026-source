#include<bits/stdc++.h>
using namespace std;
long long rd()
{
	bool bz=0;
	char ch=getchar();
	long long ans=0;
	while(ch!=EOF&&ch!='-'&&(ch<'0'||ch>'9'))
		ch=getchar();
	if(ch=='-')
	{
		bz=1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		ans=(ans<<3)+(ans<<1)+(ch^48);
		ch=getchar();
	}
	if(bz)
		return -ans;
	return ans;
}
void wrt(long long x)
{
	int numn[40],cnt=0,i;
	long long y=x;
	if(y<0)
	{
		putchar('-');
		y=-y;
	}
	do
	{
		numn[++cnt]=y%10;
		y/=10;
	}while(y);
	for(i=cnt;i>=1;--i)
		putchar(numn[i]^48);
	return;
}
int c,t;
long long a,b,ans;
long long gcd(long long x,long long y)
{
	long long m=x,n=y,r;
	if(!x||!y)
		return x^y;
	while(m%n)
	{
		r=m%n;
		m=n;
		n=r;
	}
	return n;
}
long long lcm(long long x,long long y)
{
	return x/gcd(x,y)*y;
}
long long chk(long long x)
{
	long long p=(a+x-1)/x*x,q=(b+x-1)/x*x;
	return lcm(p,q);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int i;
	c=rd();
	t=rd();
	while(t--)
	{
		a=rd();
		b=rd();
		if(a>b)
			swap(a,b);
		if(a==b)
		{
			wrt(b);
			putchar('\n');
			continue;
		}
		ans=lcm(a,b);
		for(i=1;i<=sqrt(b-a);++i)
		{
			if(!((b-a)%i))
			{
				ans=min(ans,chk(i));
				if(i!=(b-a)/i)
					ans=min(ans,chk((b-a)/i));
			}
		}
		wrt(ans);
		putchar('\n');
	}
	return 0;
}
