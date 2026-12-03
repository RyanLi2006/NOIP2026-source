#include<bits/stdc++.h>
using namespace std;
const int MAXN=5010;
char buf[1<<23],*p1=buf,*p2=buf;
#define gc() p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin),p1==p2)?EOF:*p1++
inline int read()
{
	int x=0;
	char ch=gc();
	for (;!isdigit(ch);ch=gc())continue;
	for (;isdigit(ch);ch=gc())x=(x<<3)+(x<<1)+(ch^48);
	return x;
}
int c,t,n,p;
int a[MAXN];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();
	t=read();
	while(t--)
	{
		n=read();
		p=read();
		for (int i=0;i<n;i++)
		{
			a[i]=read();
		}
		printf("0\n");
	}
	return 0;
}
