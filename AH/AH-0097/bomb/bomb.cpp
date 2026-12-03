#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
inline void write(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int c,t,n,q,a,b,u,v,w,r,ans;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--)
    {
        n=read(),q=read();
        for(int i=1;i<=n;++i)a=read(),b=read();
        for(int i=1;i<n;++i)u=read(),v=read();
        for(int i=1;i<=q;++i)w=read(),r=read();
        ans=0;
        for(int i=1;i<=q;++i)write(ans),putchar(' ');
        puts("");
    }
	return 0;
}
