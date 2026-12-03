#include<bits/stdc++.h>
using namespace std;
int read()
{
	int res=0,fh=1;
	char ch;
	ch=getchar();
	while(ch<'0' or ch>'9')
	{
		if(ch=='-')fh=-1;
		ch=getchar();
	}
	while(ch>='0' and ch<='9')
	{
		res=res*10+ch-'0';
		ch=getchar();
	}
	return res*fh;
}
void printtttt(int x)
{
	if(x>=10)printtttt(x/10);
	putchar(x%10+'0');
	return ;
}
void write(int x,bool hh)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	printtttt(x);
	if(hh)putchar('\n');
	else putchar(' ');
	return ;
}
int c,t,n,q,u,v,w,r,ans;
int a[200005],b[200005],qi[200005],h[2000005];
vector<int>s[2000005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read();
	t=read();
	while(t--)
	{
		n=read();
		q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			b[i]=read();
		}
		for(int i=1;i<n;i++)
		{
			u=read();
			v=read();
			s[u].push_back(v);
			s[v].push_back(u);
		}
		while(q--)
		{
			w=read();
			r=read();
			for(int i=1;i<=n;i++)qi[i]=min(b[i],a[i]+a[i-1]);
			for(int i=1;i<=n;i++)qi[i]+=qi[i-1];
			for(int i=n;i>=1;i--)h[i]=min(b[i],a[i]+a[i+1]);
			for(int i=1;i<=n;i++)h[i]+=h[i+1];
			ans=0x3f3f3f3f3f3f3f3f;
			for(int i=1;i+w-1<=n;i++)
			{
				if(i==1)ans=min(ans,qi[n]-qi[i+w-1]+a[i+w-1]);
				else if(i==n)ans=min(ans,h[1]-h[i]+a[i]);
				else ans=min(ans,qi[n]-qi[i+w-1]+a[i+w-1]+h[1]-h[i]+a[i]);
			}
			write(ans,false);
		}
		putchar('\n');
	}
	return 0;
}
