#include<bits/stdc++.h>
using namespace std;
#define ll long long
char buf[1<<23],*p1=buf,*p2=buf;
#define gc() p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin),p1==p2)?EOF:*p1++
inline ll read()
{
	ll x=0;
	char ch=gc();
	for (;!isdigit(ch);ch=gc())continue;
	for (;isdigit(ch);ch=gc())x=(x<<3)+(x<<1)+(ch^48);
	return x;
}
ll c,t;
ll a,b;
ll lcd(ll x,ll y)
{
	if (x==0)
		return y;
	return lcd(y%x,x);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	t=read();
	for (int i=0;i<t;i++)
	{
		a=read();
		b=read();
		if (a>b)
		{
			ll k=a;
			a=b;
			b=k;
		}
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		if (b==a+1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		if (b%a==0)
		{
			printf("%lld\n",b);
			continue;
		}
		ll cnt=b-a;
		if (cnt>=a)
		{
			for (ll j=2;j<cnt;j++)
			{
				while (cnt%j==0&&cnt/j>=a)
				{
					cnt/=j;
				}
				if (cnt/j<a)
				{
					break;
				}
			}
			ll na=cnt,nb=cnt-a+b;
			ll lc=lcd(na,nb);
			printf("%lld\n",(na*nb)/lc);
		}
		else
		{
			for (ll qq=a;qq%cnt!=0;qq++)
			{
				if ((qq+1)%cnt==0)
				{
					cnt=qq+1;
				}
			}
			if (a%cnt==0)cnt=a;
			ll na=cnt,nb=cnt+b-a;
			ll lc=lcd(na,nb);
			printf("%lld\n",(na*nb)/lc);
		}
	}
	return 0;
}

