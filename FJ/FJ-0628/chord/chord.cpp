/*
为什么只有旁边的人一直在咳嗽？？？
盘点那些美瞳划片的神级瞬间
*/
#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<48||ch>57)
		{if(ch=='-')f=-1;ch=getchar();}
	while(ch>47&&ch<58)
		{x=x*10+ch-48;ch=getchar();}
	return x*f;
}
//typedef pair<int,int> p;
int c,t,a,b,op;
int mgcd(int x,int y)
{
	if(x%y==0)return y;
	return mgcd(y,x%y);
}
int go(int x,int y)
{
	int i,j=sqrt(x),m=1e19;
	for(i=1;i<=j;i++)
	{
		if(x%i==0&&y<=i)
			m=min(m,mgcd(b+i-a,i));
		if(x%i==0&&y<=x/i)
			m=min(m,mgcd(b+x/i-a,x/i));
	}
	return m;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int i,j;
	c=read();t=read();
	while(t--)
	{
		a=read();b=read();
		if(a==b)
		{
			printf("%llu\n",a);
			continue;
		}
		if(a>b)swap(a,b);
		if(b-a<a)
			op=(a+b-a-1)/(b-a)*(b-a);
		else op=go(b-a,a);
		//printf("op=%llu\n",op);
		b+=op-a;a=op;
		printf("%llu\n",b/mgcd(b,a)*a);
	}
	return 0;
}
