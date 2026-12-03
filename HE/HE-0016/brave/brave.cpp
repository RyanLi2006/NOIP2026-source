#include<bits/stdc++.h>
#define int long long
#define ls u*2
#define rs u*2+1
using namespace std;
const int N=5e5+5;
int c,T,n,q;
int a[N],b[N],sum[N],t[N<<2];
int read()
{
	char cc=getchar();
	int x=0,f=1;
	while(cc<'0' || cc>'9')
	{
		if(cc=='-')
			f=-1;
		cc=getchar();
	}
	while(cc>='0' && cc<='9')
	{
		x=(x<<3)+(x<<1)+cc-'0';
		cc=getchar();
	}
	return x*f;
}
void print(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x; 
	}
	if(x<10)
	{
		putchar('0'+x);
		return;
	}
	print(x/10);
	putchar('0'+x%10);
}
void push_up(int u)
{
	t[u]=max(t[ls],t[rs]);
}
void build(int u,int l,int r)
{
	if(l==r)
	{
		t[u]=a[l]-sum[l-1];
		return;
	}
	int mid=(l+r)>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	push_up(u);
}
int query(int u,int l,int r,int k)
{
	if(l==r)
		return l+(t[u]<=k);
	int mid=(l+r)>>1;
	if(t[ls]<=k)
		return query(rs,mid+1,r,k);
	return query(ls,l,mid,k);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		n=read(),q=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		for(int i=1;i<=n;i++)
			b[i]=read();
		if(c<=9)
		{
			b[0]=-1e18;
			b[n+1]=1e18;
			while(q--)
			{
				int k,x,res;
				k=read(),x=read(),res=read();
				int r=upper_bound(b+1,b+n+1,x)-b;
				if(r>n)
				{
					print(k);
					if(q)
						putchar(' ');
					continue;
				}
				int l=r-1,tim=b[r]-x,ll=r,lr=r-1;
				while(true)
				{
					while(r<=n && tim<=res && k>=a[r])
					{
						k+=a[r];
						tim+=b[r+1]-b[r];
						r++;
					}
					if(tim>res || r>n || r==lr)
						break;
					lr=r;
					tim+=b[r]-b[l];
					while(l>=1 && tim<=res && k>=a[l])
					{
						k+=a[l];
						tim+=b[l]-b[l-1];
						l--;
					}
					if(tim>res || l<1 || l==ll)
						break;
					ll=l;
					tim+=b[r]-b[l];
				}
				print(k);
				if(q)
					putchar(' ');
			}
		}
		else
		{
			for(int i=1;i<=n;i++)
				sum[i]=sum[i-1]+a[i];
			build(1,1,n);
			while(q--)
			{
				int k,x,res;
				k=read(),x=read(),res=read();
				if(b[1]-x>res)
				{
					print(k);
					if(q)
						putchar(' ');
					continue;
				}
				int l=1,r=n+1,p=1;
				while(l<r)
				{
					int mid=(l+r)>>1;
					if(b[mid]-x<=res)
						p=mid,l=mid+1;
					else
						r=mid;
				}
				int lst=query(1,1,p,k);
				print(sum[lst-1]+k);
				if(q)
					putchar(' ');
			}
		}
		if(T)
			putchar('\n');
	}
	return 0;
}
/*
10 1
5 1
9 6 3 3 5
1 2 3 7 9
10 0 3
*/
