#include<bits/stdc++.h>
using namespace std;
long long read()
{
	long long s=0;
	char ch=getchar(),f=1;
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) s=s*10+ch-'0',ch=getchar();
	return s*f;
}
void write(long long x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
int a[500005],x[500005],pre[500005],nxt[500005];
long long s[200005],t[200005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c=read(),T=read();
	while(T--)
	{
		int n=read(),q=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		for(int i=1;i<=n;i++)
			x[i]=read();
		if(c>=15 && c<=17)
		{
			for(int i=1;i<=n;i++)
				s[i]=a[i]+s[i-1];
			for(int i=1;i<=n;i++)
				t[i]=max(a[i]-s[i-1],t[i-1]);
			while(q--)
			{
				long long b=read(),y=read(),r=read();
				int p=upper_bound(x+1,x+n+1,y+r)-x-1;
				p=upper_bound(t+1,t+p+1,b)-t-1;
				write(b+s[p]);
				putchar(' ');
			}
			puts("");
			continue;
		}
		while(q--)
		{
			long long b=read(),y=read(),r=read();
			bool fx=1;
			int p=0;
			for(int i=1;i<=n;i++)
			{
				pre[i]=i-1,nxt[i]=i+1;
				if(!p && x[i]>y) p=i;
			}
			nxt[n]=0;
			if(!p || labs(x[p]-y)>r){write(b);putchar(' ');continue;}
			r-=labs(x[p]-y);
			y=x[p];
			if(b>=a[p])
			{
				b+=a[p];
				nxt[pre[p]]=nxt[p];
				pre[nxt[p]]=pre[p];
			}
			else fx=(!fx);
			while(r)
			{
				if(fx) p=nxt[p];
				else p=pre[p];
				if(!p || labs(x[p]-y)>r) break;
				r-=labs(x[p]-y);
				y=x[p];
				if(b>=a[p])
				{
					b+=a[p];
					nxt[pre[p]]=nxt[p];
					pre[nxt[p]]=pre[p];
				}
				else
				{
					fx=(!fx);
					if(fx && b<a[nxt[p]]) break;
					if(!fx && b<a[pre[p]]) break;
				}
			}
			write(b);
			putchar(' ');
		}
		puts("");
	}
	return 0;
}
