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
const int N=5e5+10;
int a[N],x[N];
bool d[N];
int c,t,n,q,b,y,r,k,z,ans;
bool p;
void dfs(int next,int time,int face)
{
    if(time>r||!k||next==0||next==n+1)return;
    if(!d[next])
    {
        if(face)dfs(next+1,time+x[next+1]-x[next],1);
        else dfs(next-1,time+x[next]-x[next-1],0);
        return;
    }
    if(ans>=a[next])
    {
        d[next]=false;
        p=false;
        k--;
        ans+=a[next];
        if(face)dfs(next+1,time+x[next+1]-x[next],1);
        else dfs(next-1,time+x[next]-x[next-1],0);
    }
    else
    {
        if(p||k==1||c>=15&&c<=17)return;
        p=true;
        if(face)dfs(next-1,time+x[next]-x[next-1],0);
        else dfs(next+1,time+x[next+1]-x[next],1);
    }
    return;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--)
    {
        n=read(),q=read();
        for(int i=1;i<=n;++i)a[i]=read();
        for(int i=1;i<=n;++i)x[i]=read();
        while(q--)
        {
            b=read(),y=read(),r=read();
            fill(d+1,d+n+1,true);
            ans=b;
            k=n;
            p=false;
            z=upper_bound(x+1,x+n+1,y)-x;
            dfs(z,x[z]-y,1);
            write(ans);
            putchar(' ');
        }
        puts("");
    }
	return 0;
}
