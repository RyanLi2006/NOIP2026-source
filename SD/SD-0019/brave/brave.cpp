#include<bits/stdc++.h>
using namespace std;
long long rd()
{
	bool bz=0;
	char ch=getchar();
	long long ans=0;
	while(ch!=EOF&&ch!='-'&&(ch<'0'||ch>'9'))
		ch=getchar();
	if(ch=='-')
	{
		bz=1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		ans=(ans<<3)+(ans<<1)+(ch^48);
		ch=getchar();
	}
	if(bz)
		return -ans;
	return ans;
}
void wrt(long long x)
{
	int numn[40],cnt=0,i;
	long long y=x;
	if(y<0)
	{
		putchar('-');
		y=-y;
	}
	do
	{
		numn[++cnt]=y%10;
		y/=10;
	}while(y);
	for(i=cnt;i>=1;--i)
		putchar(numn[i]^48);
	return;
}
const int maxn=5e5;
const long long inf=LLONG_MAX>>1;
int id[maxn+10],lst[maxn+10],nxt[maxn+10],tr[maxn+10];
int c,t,n,p,q,lt,rt,mx;
bool bz;
long long a[maxn+10],f[maxn+10],x[maxn+10];
long long ans,b,y,r;
bool comp(int x,int y)
{
	return a[x]>a[y];
}
int lowb(int x)
{
	return x&-x;
}
void ad(int x,int y)
{
	int i;
	for(i=x;i<=n;i+=lowb(i))
		tr[i]+=y;
	return;
}
int summ(int x)
{
	int ans=0,i;
	for(i=x;i>=1;i-=lowb(i))
		ans+=tr[i];
	return ans;
}
int qry(int x)
{
	int i,p=0,sumn=0;
	for(i=20;i>=0;--i)
	{
		if((p|1<<i)<=n&&sumn+tr[p|1<<i]<=x)
		{
			p|=1<<i;
			sumn+=tr[p];
		}
	}
	return p+1;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int i,j;
	c=rd();
	t=rd();
	while(t--)
	{
		n=rd();
		q=rd();
		for(i=1;i<=n;++i)
		{
			a[i]=rd();
			f[i]=f[i-1]+a[i];
		}
		for(i=1;i<=n;++i)
			x[i]=rd();
		for(i=1;i<=n;++i)
			id[i]=i;
		sort(id+1,id+n+1,comp);
		p=0;
		for(i=1;i<=n;++i)
			tr[i]=0;
		for(i=1;i<=n;++i)
		{
			while(p<=n-1&&a[id[p+1]]>=a[id[i]]<<1)
				ad(id[++p],1);
			lst[id[i]]=qry(summ(id[i]-1)-1);
			nxt[id[i]]=qry(summ(id[i]));
			if(lst[id[i]]==1&&!summ(1))
				lst[id[i]]=0;
		}
		x[0]=-inf;
		x[n+1]=inf;
		a[0]=a[n+1]=0;
		f[0]=0;
		f[n+1]=f[n];
		while(q--)
		{
			b=rd();
			y=rd();
			r=rd();
			rt=lower_bound(x+1,x+n+1,y)-x;
			lt=rt-1;
			ans=b;
			mx=0;
			while(r)
			{
				bz=0;
				while(rt<=n)
				{
					if(!mx)
						p=rt;
					else p=nxt[mx];
					if(rt<p)
					{
						if(r<x[p-1]-y)
						{
							p=upper_bound(x+1,x+n+1,y+r)-x-1;
							if(rt<=p)
								ans+=f[p]-f[rt-1];
							r=0;
							break;
						}
						r-=x[p-1]-y;
						y=x[p-1];
						ans+=f[p-1]-f[rt-1];
						rt=p;
						bz=1;
					}
					else
					{
						if(r<x[rt]-y)
						{
							r=0;
							break;
						}
						r-=x[rt]-y;
						y=x[rt];
						if(ans>=a[rt])
						{
							mx=rt;
							ans+=a[rt++];
							bz=1;
						}
						else break;
					}
				}
				if(!r||rt==n+1)
					break;
				while(lt)
				{
					if(!mx)
						p=lt;
					else p=lst[mx];
					if(lt>p)
					{
						if(r<y-x[p+1])
						{
							p=lower_bound(x+1,x+n+1,y-r)-x;
							if(p<=lt)
								ans+=f[lt]-f[p-1];
							r=0;
							break;
						}
						r-=y-x[p+1];
						y=x[p+1];
						ans+=f[lt]-f[p];
						lt=p;
						bz=1;
					}
					else
					{
						if(r<y-x[lt])
						{
							r=0;
							break;
						}
						r-=y-x[lt];
						y=x[lt];
						if(ans>=a[lt])
						{
							mx=lt;
							ans+=a[lt--];
							bz=1;
						}
						else break;
					}
				}
				if(!bz||!lt)
					break;
			}
			wrt(ans);
			if(q)
				putchar(' ');
			else putchar('\n');
		}
	}
	return 0;
}
