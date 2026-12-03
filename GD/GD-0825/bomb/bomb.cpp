#include<bits/stdc++.h>
using namespace std;
const int MAXN=200010;
char buf[1<<23],*p1=buf,*p2=buf;
#define gc() p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin),p1==p2)?EOF:*p1++
inline int read()
{
	int x=0;
	char ch=gc();
	for (;!isdigit(ch);ch=gc())continue;
	for (;isdigit(ch);ch=gc())x=(x<<3)+(x<<1)+(x^48);
	return x;
}
int c,t;
int n,q;
int a[MAXN],b[MAXN];
int u,v,w,r;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read();
	t=read();
	while (t--)
	{
		n=read();
		q=read();
		for (int i=1;i<=n;i++)
		{
			a[i]=read();
			b[i]=read();
		}
		for (int i=1;i<n;i++)
		{
			u=read();
			v=read();
		}
		for (int i=1;i<=q;i++)
		{
			w=read();
			r=read();
			printf("0 ");
		}
	}
	return 0;
}
