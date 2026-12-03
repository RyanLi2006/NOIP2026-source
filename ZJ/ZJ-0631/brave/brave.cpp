#include<bits/stdc++.h>
using namespace std;

#define int long long

int C,T,n,q;

struct node
{
	long long a,x;//for a:a=a,x=x;for c:a=sum_a[].a,x=time
	friend bool operator < (const node x,const node y)
	{
		return x.x<y.x;
	}
}a[500005],c[500005],t0;

struct brave
{
	long long b,y,r;
	void read()
	{
		scanf("%lld%lld%lld",&b,&y,&r);
	}
}b[500005];

long long _(int I)
{
	t0.x=b[I].y;
	long long r=lower_bound(a+1,a+n+1,t0)-a,l=r-1,l1=0,r1=0,k=b[I].b,x=b[I].y,p=0,x0=0;//k=hurt/time,x=b.x
//	cout<<"\n\n\n"<<I<<"    :\n"<<"r = "<<r<<"  l = "<<l<<"  k = "<<k<<"  x = "<<x<<"\n\n";
	
	c[0].a=k;
	c[0].x=0;
	bool f=false;
	while((r^r1)|(l^l1))
	{
		if(f)
		{
			l1=l;
			if(k<a[l].a)
			{
				x0+=x-a[l].x;
				x=a[l].x;
				f=!f;
				continue;
			}
			while(k>=a[l].a&&l>0)
			{
				c[++p].x=c[p-1].x+x-a[l--].x+x0;
//				cout<<x<<"  ";
				x=a[l+1].x;
				k+=a[l+1].a;
				c[p].a=k;
			}
			if(l==0)break;
			f=!f;
			continue;
		}
		r1=r;
		if(k<a[r].a)
		{
			x0+=a[r].x-x;
			x=a[r].x;
			f=!f;
			continue;
		}
		while(k>=a[r].a&&r<=n)
		{
			c[++p].x=c[p-1].x+a[r++].x-x+x0;
//			cout<<x<<"  ";
			x=a[r-1].x;
			k+=a[r-1].a;
			c[p].a=k;
		}
		if(r>n)break;
		f=!f;
	}
	t0.x=b[I].r;
//	if(true)
//	{
//		int pppp=upper_bound(c+1,c+p+1,t0)-c;
//		cout<<"\n";
//		for(int i=1;i<=p;++i)cout<<i<<" "<<c[i].a<<" "<<c[i].x<<"\n";
//	}
	return c[upper_bound(c+1,c+p+1,t0)-c-1].a;
}

void solve()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;++i)scanf("%lld",&a[i].a);
	for(int i=1;i<=n;++i)scanf("%lld",&a[i].x);
	for(int i=1;i<=q;++i)b[i].read();
	for(int i=1;i<=q;++i)printf("%lld ",_(i));
	putchar('\n');
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 100000000000000
*/
