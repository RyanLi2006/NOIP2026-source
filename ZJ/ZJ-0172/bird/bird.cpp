#include <bits/stdc++.h>

using namespace std;

#define int long long 
#define gc() getchar()
#define pc(x) putchar(x)

const int mod=1e9+7;
const int P1=998244353;
const int P2=1e7+7;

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
	pc('\n');
	return ;
}

int c,T;
int n,p;
int ans;

map<int,bool> mp;
int a[10];
int b[10];

int gethx()
{
	int x=b[1];
	for(int i=2;i<=n;i++)
	{
		x=(x*P1+b[i])%P2;
	}
	return x;
}

int ksm(int A,int X)
{
	int W=1;
	while(X)
	{
		if(X&1) {W=W*A%mod;}
		A=A*A%mod;
		X>>=1;
	}
	return W;
}

void dfs()
{
	if(mp[gethx()]==1) {return ;}
	int s=0;
	for(int i=1;i<=n;i++) {s+=b[i];}
	ans=(ans+ksm(p,s))%mod;
	mp[gethx()]=1;
	int k[100];
	for(int x=1;x<=n;x++)
	{
		for(int l=x;l>=1;l--)
		{
			for(int r=x;r<=n;r++)
			{
				for(int i=l;i<=r;i++)
				{
					k[i]=b[i];
					b[i]=x;
				}
				for(int i=1;i<=n;i++)
				{
					dfs();
				}
				for(int i=l;i<=r;i++)
				{
					b[i]=k[i];
				}
			}
		}
	}
	
	
}

void solve()
{
	n=read(),p=read();ans=0;
	for(int i=1;i<=n;i++)
	{
		b[i]=a[i]=read();
	}
	dfs();
	print(ans);
	
	return ;
}

void solveA()
{
	n=read(),p=read();
	print(1);
	return ;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		mp.clear();
		if(c<=2) {solve();continue;}
		else
		{
			solveA();continue;
		}
	}
	return 0;
}

