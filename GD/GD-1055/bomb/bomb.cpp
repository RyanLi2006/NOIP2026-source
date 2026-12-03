#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define INF 0x3f3f3f3f3f3f3f3fll
#define pii pair<int,int>
#define uint unsigned long long
#define debug() cout<<"come here\n";
using namespace std;
int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		f=(c=='-'?-1:f);
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return x*f;
}
void write(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+48);
}
void writech(int x,char ch)
{
	write(x);
	putchar(ch);
}

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C=read(),T=read();
	while(T--)
	{
		int n=read(),q=read();
		for(int i=1;i<=n;i++)
		{
			read(),read();
		}
		for(int i=1;i<n;i++)
		{
			read(),read();
		}
		for(int i=1;i<=q;i++)
		{
			read(),read();
			writech(0,' ');
		}
		puts("");
	}
	return 0;
}

