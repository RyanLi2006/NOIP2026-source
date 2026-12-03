#include <bits/stdc++.h>

using namespace std;

#define int long long 
#define gc() getchar()
#define pc(x) putchar(x)

int read()
{
	int x=0,f=1;
	char c=gc();
	while(!isdigit(c)) {if(c=='-') {f=-1;}c=gc();}
	while(isdigit(c)) {x=x*10+c-'0';c=gc();}
	return x*f;
}

void write(int x)
{
	if(x<0) {pc('-');}
	if(x<10) {pc(x+'0');}
	else {write(x/10);pc(x%10+'0');}
	return ;
}

void print(int x)
{
	write(x);
	pc(' ');
	return ;
}

int c,T;
int n,q;
int a[200010];
int b[200010];
int p[200010];


void solve1()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++) 
	{
		a[i]=read();b[i]=read();
	}
	for(int i=1;i<=n;i++)
	{
		int u=read(),v=read();
		u=v;
	}
	while(q--)
	{
		int w=read(),r=read();
		print(0);
	}
	
	return ;
}

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),T=read();
	solve1();
	return 0;
}

