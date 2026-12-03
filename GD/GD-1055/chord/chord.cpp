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
int gcd(int x,int y)
{
	while(y)
	{
		x%=y;
		swap(x,y);
	}
	return x;
}
int lcm(int x,int y)
{
	return x/gcd(x,y)*y;
}
int check(int a,int b,int t)
{
	int c=(a+t-1)/t*t;
	b=b+c-a;
	return lcm(c,b);
}
signed main()
{
//	system("fc chord6.out chord6.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C=read(),T=read();
	while(T--)
	{
		int a=read(),b=read();
		if(a==b)
		{
			writech(a,'\n');
			continue;
		}
		if(a>b)swap(a,b);
		int t=b-a,ans=1000000000000000000ll;
		for(int i=1;i*i<=t;i++)
		{
			if(t%i==0)
			{
				ans=min(ans,check(a,b,i));
				if(t!=i*i)ans=min(ans,check(a,b,t/i));
			}
		}
		writech(ans,'\n');		
	}
	return 0;
}

