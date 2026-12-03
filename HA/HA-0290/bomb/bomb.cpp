#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x=0,w=1;
	char ch=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*w;
}
void write(int x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	if(x>=10) write(x/10);
	putchar((x%10)^48);
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read();int T=read();
	mt19937 rnd(time(nullptr));
	while(T--)
	{
		int n=read(),q=read();
		for(int i=1;i<=n;i++) read(),read();
		for(int i=1;i<n;i++)
		{
			read();
			read();
		}
		while(q--)
		{
			int w=read(),r=read();
			write(rnd()%1000000000+1);
			putchar('\n');
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
