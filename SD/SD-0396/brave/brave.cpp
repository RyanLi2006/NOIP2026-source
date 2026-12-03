#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 4e5+6;
inline ll read()
{
	char c;
	ll f=1,t=0;
	c=getchar();
	while (c<'0'||c>'9')
	{
		if (c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while (c>='0'&&c<='9')
	{
		t=t*10+c-'0';
		c=getchar();
	}
	return t*f;
}
inline void write(ll f)
{
	if (f<0)
	{
		putchar('-');
		f=-f;
	}
	if (f>9)
	{
		write(f/10);
		f=f%10;
	}
	putchar(f+'0');
	return ;
} 
struct node
{
	ll a,x;
};
node p[N];
bool cmp1(node a1,node a2)
{
	return a1.x<a2.x;
}

ll g[N],qz[N];
/*
15 1
5 100
4 6 16 1 5
1 3 5 7 9
5 0 2
*/
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	c=read();
	if (c==15||c==16||c==17)
	{
		t=read();
		while (t--)
		{
			ll n,q;
			n=read();
			q=read();
			for (ll i = 1;i <= n;i++)
			{
				p[i].a=read();
			}
			for (ll i = 1;i <= n;i++)
			{
				p[i].x=read();
			}
			sort(p+1,p+n+1,cmp1);
			qz[1]=p[1].a;
			for (ll i = 2;i <= n;i++)
			{
				qz[i]=qz[i-1]+p[i].a;
			}
			g[1]=p[1].a;
			for (ll j = 2;j <= n;j++)
			{
				g[j]=max(g[j-1],p[j].a-qz[j-1]);
			}
/*			cout << "#";
			for (ll i = 1;i <= n;i++)
			{
				cout << g[i] << " ";
			}
			cout << "\n";
			for (ll i = 1;i <= n;i++)
			{
				cout << qz[i] << " ";
			}
			cout << "#\n";*/
			for (ll i = 1;i <= q;i++)
			{
				ll b,y,r;
				b=read();
				y=read();
				r=read();
				ll l1=1,r1=n;
				while (l1<=r1)
				{
					ll mid=(l1+r1)/2;
					if (p[mid].x-y>r)
					{
						r1=mid-1;
					}
					else
					{
						l1=mid+1;
					}
				}
				swap(l1,r1);
				ll l2=1,r2=n;
				while (l2<=r2)
				{
					ll mid=(l2+r2)/2;
					if (g[mid]>b)
					{
						r2=mid-1;
					}
					else
					{
						l2=mid+1;
					}
				}
				swap(l2,r2);
//				cout << "*" << l1 << " " << l2 << "*";
				write(qz[min(l2,l1)]+b);
				putchar(' ');
			}
			printf("\n");
		}
	}
	
	t=read();
	while (t--)
	{
		ll n,q;
		n=read();
		q=read();
		for (ll i = 1;i <= n;i++)
		{
			p[i].a=read();
		}
		for (ll i = 1;i <= n;i++)
		{
			p[i].x=read();
		}
		sort(p+1,p+n+1,cmp1);
		for (ll i = 1;i <= q;i++)
		{
			ll b,y,r;
			b=read();
			y=read();
			r=read();
//			cout << "*";
			ll l1=1,r1=n;
			while (l1<=r1)
			{
				ll mid=(l1+r1)/2;
				if (p[mid].x>y)
				{
					r1=mid-1;
				}
				else
				{
					l1=mid+1;
				}
			}
			swap(l1,r1);
			if (y>p[n].x)
			{
				write(b);
				putchar(' ');
				continue;
			}
			ll now=r1;
			if (y<p[1].x)
			{
				now=1;
			}
			ll way=1;
			ll ans=b;
			r=r-(p[now].x-y);
			if (r<0)
			{
				write(ans);
				putchar(' ');
				continue;
			}
			ll max_r=now-1;
			ll max_l=now;
			if (ans>=p[now].a)
			{
				ans+=p[now].a;
				max_r=now;
			}
			else
			{
				way=-1;
			}
//			cout << l1 << " " << r1 << " ";
			while (r>=0)
			{
				if (way==1)
				{
					r=r-(p[now+1].x-p[now].x);
					now=now+1;
					if (now>n)
					{
						break;
					}
					if (r<0)
					{
						break;
					}
					if (ans>=p[now].a)
					{
						ans+=p[now].a;
						max_r=now;
					}
					else
					{
						if (ans<p[max_l-1].a) break;
						way=-1;
						r=r-abs(p[now].x-p[max_l].x);
						now=max_l;
					}
				}
				else
				{
					r=r-abs(p[now-1].x-p[now].x);
					now=now-1;
					if (now<1)
					{
						break;
					}
					if (r<0)
					{
						break;
					}
					if (ans>=p[now].a)
					{
						ans+=p[now].a;
						max_l=now;
					}
					else
					{
						if (ans<p[max_r+1].a) break;
						way=1;
						r=r-abs(p[now].x-p[max_r].x);
						now=max_r;
					}
				}
			}
			
			write(ans);
//			cout << "*";
			putchar(' ');
		}
		printf("\n");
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
