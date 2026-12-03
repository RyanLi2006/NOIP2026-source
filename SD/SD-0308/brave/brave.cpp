#include<bits/stdc++.h>
#define maxn 500010
#define int long long
using namespace std;
int a[maxn],x[maxn];
bool vis[maxn];
int n,q;
int read()
{
	int fu=1,su=0;
	char cu=getchar();
	while(cu<'0'||cu>'9'){if(cu=='-')fu=-1;cu=getchar();}
	while(cu>='0'&&cu<='9'){su=su*10+cu-48;cu=getchar();}
	return fu*su;
}
void solve()
{
	n=read();q=read();
	for(int i=1;i<=n;i++)
		a[i]=read();
	for(int i=1;i<=n;i++)
		x[i]=read();
	while(q--)
	{
		int b,y,tm;
		b=read();y=read();tm=read();
		int f=1;
		int p=upper_bound(x+1,x+n+1,y)-x;
		if(p>n)
		{
			printf("%lld ",b);
			continue;
		}
		tm-=x[p]-y;
		int l=p,r=p-1;
		while(1)
		{
			int next=0;
			if(f==1)
				next=r+1;
			else
				next=l-1;
			if(next<=0||next>n)
				break;
			if(tm<abs(x[next]-x[p]))
				break;
			tm-=abs(x[next]-x[p]);
			p=next;
			if(a[p]<=b)
			{
				b+=a[p];
				if(f==1)
					r++;
				else
					l--;
			}
			else
			{
				if(vis[p]==1)
					break;
				else
				{
					f=-f;
					vis[p]=1;
				}
			}
		}
		printf("%lld ",b);
		for(int i=0;i<=n+1;i++)
			vis[i]=0;
	}
	printf("\n");
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	c=read();t=read();
	while(t--)
		solve();
	return 0;
}
