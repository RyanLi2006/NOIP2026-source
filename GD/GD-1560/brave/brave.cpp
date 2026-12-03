#include<bits/stdc++.h>
using namespace std;
#define int __int128
template<typename T>void qr(T &x)
{
	x=0;
	int f=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar())
	{
		if(c=='-')
		{
			f=-1;
		}
	}
	for(;isdigit(c);c=getchar())
	{
		x=x*10+c-'0';
	}
	x=x*f;
}
template<typename T>void qw(T x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>=10)
	{
		qw(x/10);
	}
	putchar(x%10+'0');
}
const int N=5e5+10;
int n,x,y,t,a[N],b[N],tag[N],v[N],lst;
stack<int>stk;
void dfs(int bk)
{
	if(bk==1)
	{
		if(lst==n||t<(b[lst+1]-y))
		{
			return ;	
		}
		t-=b[lst+1]-y;
		lst++;
	}
	else
	{
		if(lst==1||t<(y-b[lst-1]))
		{
			return ;	
		}
		t-=y-b[lst-1];
		lst--;
	}
	y=b[lst];
	stk.push(lst);
	if(v[lst]==1)
	{
		dfs(bk);
		return ;
	}
	if(v[lst]==-1&&x==tag[lst])
	{
		return ;
	}
	if(a[lst]<=x)
	{
		x+=a[lst];
		v[lst]=1;
	}
	else
	{
		v[lst]=-1;
		tag[lst]=x;
		bk=-bk;
	}
	dfs(bk);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	qr(c);
	qr(T);
	while(T--)
	{
		int Q;
		qr(n);
		qr(Q);
		for(int i=1;i<=n;i++)
		{
			qr(a[i]);
		}
		for(int i=1;i<=n;i++)
		{
			qr(b[i]);
		}
		while(Q--)
		{
			qr(x);
			qr(y);
			qr(t);
			lst=upper_bound(b+1,b+n+1,y)-b-1;
			dfs(1);
			while(stk.size())
			{
				int xx=stk.top();
				stk.pop();
				v[xx]=0;
			}
			qw(x);
			printf(" ");
		}
		puts("");
	}
	return 0;
}
