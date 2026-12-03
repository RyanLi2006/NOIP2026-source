#include<bits/stdc++.h>
using namespace std;
typedef long long lnt;
const int N = 2e5+5;
int c,t;
lnt read()
{
	lnt xp=0,f=1;
	char c = getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f*=-1;
		c = getchar();
	}
	while('0'<=c&&c<='9')
	{
		xp = (xp<<1)+(xp<<3)+(c-'0');
		c = getchar();
	}
	return xp*f;
}
void write(lnt xp)
{
	if(xp < 0)
	{
		putchar('-');
		xp = -xp;
	}
	if(xp>9)write(xp/10);
	putchar(xp%10+'0');
	return;	
}
lnt gcd(lnt a,lnt b)
{
	return b?gcd(b,a%b):a;
}
vector<lnt> s;
void d(lnt xp)
{
	for(int i = 1;i*i<=xp;i++)
	if(xp%i==0)s.push_back(i),s.push_back(xp/i);
	return;
}
int main()
{
    freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c = read();t=read();
	while(t--)
	{
		s.clear();
		lnt a = read();
		lnt b = read();
		if(b>a)swap(a,b);
		lnt q = gcd(a,b);		
		lnt c = a - b,ans=a*b/q;
		d(c);
		for(lnt v : s)
		{
			if(b>v)continue;
		    ans = min(ans,(a+v-b)*v/gcd(a+v-b,v));
		}
		if(a!=b)
		for(lnt k = 1;k<=100000;k++)
		{
			lnt xp = k*a-(k+1)*b;
			if(xp<=0)continue;
			if((a+xp)*(b+xp)<=0)break;
			ans = min(ans,(a+xp)*(b+xp)/gcd(a+xp,b+xp));
		}
		write(ans);
		putchar('\n');
	}
	return 0;
} 
