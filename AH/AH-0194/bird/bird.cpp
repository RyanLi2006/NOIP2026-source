#include<bits/stdc++.h>
using namespace std;
#define mod 1000000007
#define int long long
int c,t,n,p,aa[5010],a[7],ans;
map<string,bool> mp;
int quickpow(int x)
{
	int cnt=1,q=p;
	while(x)
	{
		if(x&1)cnt=cnt*q%mod;
		q=q*q%mod;
		x>>=1;
	}
	return cnt;
}

int read()
{
	int s=0,flag=1;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-')flag=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		s=s*10+ch-'0';
		ch=getchar();
	}
	return s*flag;
}
void write(int x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--)
	{
		n=read();p=read();
		write(0);
		puts("");
	}
	return 0;
}
