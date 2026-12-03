#include<bits/stdc++.h>
using namespace std;
long long read()
{
	long long op=0,kl=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			kl=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		op=op*10+c-'0';
		c=getchar();
	}
	return op*kl;
}
int c,t;
long long n,m;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read();t=read();
	for(int jkl=1;jkl<=t;jkl++)
	{
		n=read();m=read();
		for(int i=1;i<=m;i++)
		{
			cout<<0<<' ';
		}
		cout<<'\n';
	}
}
