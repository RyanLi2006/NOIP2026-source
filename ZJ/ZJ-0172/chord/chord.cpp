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
	if(x<10) {pc(x+'0');return ;}
	else {write(x/10);pc(x%10+'0');}
	return ;
}

void print(int x)
{
	write(x);
	pc('\n');
	return ;
}

int c,T;
int n,m;

void solve()
{
	int x=n-m;
	if(x==0) {print(n);return ;}
	if(m<=x)
	{
		int s=m;
		for(int i=1;i*i<=x;i++)
		{
			if(x%i!=0) {continue;}
			if(m<=i) {print(i+x);return ;}
			if(m<=x/i) {s=x/i;}
		}
		print(s+x);return ;
	}
	else 
	{
		if(m%x) {m+=x;}
		m=m/x*x;
		print(m*(m+x)/x);
		return ;
	}
	return ;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();T=read();
	while(T--)
	{
		n=read(),m=read();
		if(n<m) {swap(n,m);}
		solve();
	}
	return 0;
}

