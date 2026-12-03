#include<bits/stdc++.h>
using namespace std;
inline long long read();
inline void kg();
inline void endl();
const long long N=4e5+10;
long long a[N],b[N];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	long long c=read(),t=read();
	while(t--)
	{
		int n=read(),q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read(),b[i]=read();
		}
		for(int i=1;i<=n;i++) read(),read();
		while(q--)
		{
			int x=read(),y=read();
			sort(a+1,a+n+1);
			cout<<a[n-x]<<endl;
		}
	}

	return 0;
}
inline long long read()
{
	long long f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9')
	{
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return f*x;
}
inline void kg()
{
	putchar(' ');
	return ;
}
inline void endl()
{
	putchar('\n');
	return ;
}

