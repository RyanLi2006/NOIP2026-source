#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
const int N=5e5+5;
int a[N],x[N],qz[N],hz[N],st1[19][N],qt[N],st2[19][N];
bool fail=0;
inline ll read()
{
	ll x=0;char ch=getchar();bool f=1;
	while(!isdigit(ch))
	{
		if(ch=='-') f=0;
		ch=getchar();
	}
	while(isdigit(ch)) {x=x*10+(ch^48),ch=getchar();}
	return f?x:-x;
}
signed main()
{
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;c=read(),t=read();
	for(int k=1;k<=t;k++)
	{
		int n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read(),qz[i]=qz[i-1]+a[i];
		for(int i=1;i<=n;i++) x[i]=read();
		for(int i=2;i<=n;i++) qt[i]=qt[i-1]+x[i]-x[i-1];
		for(int i=1;i<=n;i++) st1[0][i]=a[i]-qz[i-1],st2[0][i]=a[i]+qz[i];
		for(int i=1;i<=18;i++)
		{
			for(int j=1;j<=n;j++)
				st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
		}
		if(c<=12)
		{
			while(q--)
			{
				fail=0;
				int b=read(),y=read(),f=1,now;
				ll r=read();
				int id=lower_bound(x+1,x+n+1,y)-x,L,R;
				if(id>n) {cout<<b<<" ";continue;}
				if(x[id]-y>r) {cout<<b<<" ";continue;}
				if(a[id]>b) now=id,f=0,fail=1,R=now-1;
				else now=id,f=1,b+=a[id],R=now;
				r-=x[id]-y;
				L=now;
				while(r)
				{
					if((f==1&&R==n)||(f==0&&L==1)) break;
					if(f==0)
					{
						if(r<x[now]-x[L-1]) break;
						r-=x[now]-x[L-1];
						now=L-1;
						if(fail&&a[now]>b) break;
						if(a[now]<=b) b+=a[now],fail=0,L--;
						else f=1,fail=1;
					}
					else if(f==1)
					{
						if(r<x[R+1]-x[now]) break;
						r-=x[R+1]-x[now];
						now=R+1;
						if(fail&&a[now]>b) break;
						if(a[now]<=b) b+=a[now],fail=0,R++;
						else f=0,fail=1;
					}
					if(c>9)
					{
						if(b>30)
						{
							if(!f)
							{
								id=lower_bound(x+1,x+n+1,x[now]-r)-x;
								b+=qz[now-1]-qz[id-1];
								break;
							}
							if(f)
							{
								id=upper_bound(x+1,x+n+1,x[now]+r)-x-1;
								b+=qz[id]-qz[now];
								break;
							}
						}
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
			continue;
		}
		while(q--)
		{
			int b=read(),y=read();ll r=read();
			if(c>=15&&c<=17)
			{
				int now=1;
				for(int i=18;i>=0;i--)
					if(now<=n&&st1[i][now]<=b) now+=(1<<i);
				now--;
				int id=upper_bound(qt+1,qt+n+1,r-x[1]+y)-qt-1;
				now=min(now,id);
				cout<<b+qz[now]<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}