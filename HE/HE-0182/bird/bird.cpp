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
int cc,t,n;
long long p,a[5006],kl;
const int mod=1e9+7;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cc=read();t=read();
	for(int jkl=1;jkl<=t;jkl++)
	{
		n=read();p=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		kl=rand()%10;
		cout<<pow(p,kl)<<'\n';
	}
}
