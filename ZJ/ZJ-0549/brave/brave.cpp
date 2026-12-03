#include<bits/stdc++.h>
using namespace std;
const int N=5*1e5+3;
int c,t;
int vis[N];
bool k[N];
struct node{
	int a,x;
}a[N];
inline int read1()
{
	int d=0,f=1,c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
	for(;isdigit(c);c=getchar())d=d*10+(c-'0');
	return d*f;
}
inline long long read2()
{
	long long d=0,f=1,c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
	for(;isdigit(c);c=getchar())d=d*10+(c-'0');
	return d*f;
}
void solve()
{
	int n,q;
	n=read1();
	q=read1();
	for(int i=1;i<=n;i++)a[i].a=read1();
	for(int i=1;i<=n;i++)a[i].x=read1();
	while(q--)
	{
		for(int i=1;i<=n;i++)vis[i]=0;
		for(int i=1;i<=n;i++)k[i]=false;
		bool f=true;
		long long b; int y;
		long long r;
		b=read2();
		y=read1();
		r=read2();
		if(y>=a[n].x)
		{
			cout<<b<<' ';
			continue;
		}
		int pos=0;
		for(int i=1;i<=n;i++)
			if(a[i].x>y)
			{
				pos=i;
				break;
			}
		while(r-abs(y-a[pos].x)>=0)
		{
			r-=abs(y-a[pos].x);
			y=a[pos].x;
			if(k[pos]==false)
			{
				if(b>=a[pos].a)
				{
					vis[pos]++;
					k[pos]=true;
					b=(long long)b+a[pos].a;
					if(f)pos++;else pos--;
					if(y>=a[n].x&&f or y<=a[1].x&&!f)break;
				}
				else
				{
					vis[pos]++;
					if(vis[pos]>=100)break;
					f=!f;
					if(f)pos++;else pos--;
					if(y>=a[n].x&&f or y<=a[1].x&&!f)break;
				}
			}
			else
			{
				vis[pos]++;
				if(vis[pos]>=100)break;
				if(f)pos++;else pos--;
				if(y>=a[n].x&&f or y<=a[1].x&&!f)break;
			}
		}
		cout<<b<<' ';
		
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read1();
	t=read1();
	while(t--)
	{
		solve();
		cout<<"\n";
	}
	return 0;
}
