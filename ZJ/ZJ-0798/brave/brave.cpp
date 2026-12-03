#include<bits/stdc++.h>
#define int long long
using namespace std;
int cc,t,x[500010],xxx,ans[500010],cnt,n,qq;
set<int> s;
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return x*f;
}
struct Node
{
	int b,s,x;
	int operator<(Node k)const
	{
		return 2*b-s<2*k.b-k.s;
	}
}a[500010];
priority_queue<Node> q;
struct NODE
{
	int b,s,x;
	int operator<(NODE k)const
	{
		return b+s<k.b+k.s;
	}
};
priority_queue<NODE> pq;
struct node
{
	int b,start,id,r,x;
}b[500010],c[500010];
int cmp(node x,node y)
{
	return x.b-a[x.x-1].s>y.b-a[y.x].s;
}
int cmpp(node x,node y)
{
	return x.b+a[x.x-1].s>y.b+a[y.x].s;
}
signed main()
{
	freopen("brave.in","r",stdin);
//	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	cc=read();
	t=read();
	while(t--)
	{
		n=read();qq=read();
		while(!q.empty()) q.pop();
		s.clear();
		while(!pq.empty()) pq.pop();
		a[0].s=0;
		cnt=0;
		for(int i=1;i<=n;i++)
		{
			a[i].b=read();
			a[i].s=a[i-1].s+a[i].b;
		}
		for(int i=1;i<=n;i++)
		{
			a[i].x=read();
			x[i]=a[i].x;
		}
		for(int i=1;i<=n;i++)q.push(a[i]);
		for(int i=1;i<=qq;i++)
		{
			b[i].b=read();b[i].start=read();b[i].r=read();
			b[i].id=i;
			b[i].x=lower_bound(x+1,x+n+1,b[i].start)-x;
		}
		sort(b+1,b+qq+1,cmp);
		for(int i=1;i<=qq;i++)
		{
			if(b[i].start>x[n])
			{
				ans[b[i].id]=b[i].b;
				continue;
			}
			while(!q.empty()&&2*q.top().b-q.top().s>b[i].b-a[b[i].x-1].s)
			{
				s.insert(q.top().x);
				q.pop();
			}
			if(s.lower_bound(b[i].start)==s.end()) 
			{
				ans[b[i].id]=a[lower_bound(x+1,x+n+1,b[i].start+b[i].r+1)-x-1].s-a[b[i].x-1].s+b[i].b;
				continue;
			}
			int xxx=*(s.lower_bound(b[i].start));
			if(xxx-b[i].start>b[i].r) 
			  ans[b[i].id]=a[lower_bound(x+1,x+n+1,b[i].start+b[i].r)-x-1].s-a[b[i].x-1].s+b[i].b;
			else if(2*(xxx-b[i].start)>b[i].r) ans[b[i].id]=a[lower_bound(x+1,x+n+1,b[i].start+b[i].r)-x-1].s-a[b[i].x-1].s+b[i].b;
			else
			{
				b[i].b+=a[lower_bound(x+1,x+n+1,xxx)-x-1].s-a[b[i].x-1].s;
				b[i].r-=2*(xxx-b[i].start);
				c[++cnt]=b[i];
			}
		}
		s.clear();
		for(int i=1;i<=n;i++)pq.push({a[i].b,a[i].s,a[i].x});
		sort(c+1,c+cnt+1,cmpp);
		for(int i=1;i<=cnt;i++)
		{
			while(!pq.empty()&&pq.top().b+pq.top().s>c[i].b+a[c[i].x-1].s)
			{
				s.insert(pq.top().x);
				pq.pop();
			}
			if(s.lower_bound(c[i].start)==s.begin())
			{
				ans[c[i].id]=a[c[i].x-1].s-a[lower_bound(x+1,x+n+1,c[i].start-c[i].r)-x-1].s+c[i].b;
				continue;
			}
			xxx=*(--s.lower_bound(c[i].start));
			if(c[i].start-xxx>c[i].r) 
			  ans[c[i].id]=a[c[i].x-1].s-a[lower_bound(x+1,x+n+1,c[i].start-c[i].r)-x-1].s+c[i].b;
			else ans[c[i].id]=a[c[i].x-1].s-a[lower_bound(x+1,x+n+1,xxx)-x].s+c[i].b;
		}
		for(int i=1;i<qq;i++)printf("%lld ",ans[i]);
		printf("%lld\n",ans[qq]);
	}
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
