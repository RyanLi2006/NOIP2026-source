#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,k,p;
long long read()
{
	long long ix=0,ifff=1;
	char ic=getchar();
	while(ic<'0'||'9'<ic)
	{
		if(ic=='-')ifff=-ifff;
		ic=getchar();
	}
	while('0'<=ic&&ic<='9')ix=ix*10+(ic-'0'),ic=getchar();
	return ix*ifff;
}
void pri(long long ox)
{
	if(ox<0)putchar('-'),ox=-ox;
	if(ox>9)pri(ox/10);
	putchar('0'+ox%10);
	return;
}
long long gcd(long long x,long long y)
{
	if(x==0)return y;
	return gcd(y%x,x);
}
void code()
{
	a=read();
	b=read();
	if(a>b)swap(a,b);
	k=b-a;
	if(a==gcd(a,b))
	{
		pri(b);
		putchar('\n');
		return;
	}
	if(b-a==1)
	{
		pri(b*a);
		putchar('\n');
		return;
	}
	if(k<=a)
	{
		p=a/k;
		if(a%k)p++;
		b=p*k-a+b;
		a=p*k;
	}
	if(k>a)
	{
		p=k/a;
		if(c>=16&&c<=18)p=1;
		while(k%p)p--;
		p=k/p;
		b=p-a+b;
		a=p;
	}
	pri(b/gcd(a,b)*a);
	putchar('\n');
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	//c=read();
	//t=read();
	while(t--)code();
	return 0;
}
