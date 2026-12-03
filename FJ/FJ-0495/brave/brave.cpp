#include<iostream>
#define int long long
using namespace std;
const int N=5e5+5;
int c;
int n,q;
int a[N],x[N];
int ld[N],rd[N];
inline int read(){char cc=getchar();int fh=1,z=0;while((cc<'0' || cc>'9') && cc!='-'){cc=getchar();}if(cc=='-'){fh=-1;cc=getchar();}while(cc>='0' && cc<='9'){z=z*10+(cc-'0');cc=getchar();}return z*fh;}
inline void write(int x){if(x<0){putchar('-');x=-x;}if(!x){putchar('0');return ;}int num[20],tot=0;while(x){num[++tot]=x%10;x/=10;}for(int i=tot;i;i--){putchar('0'+num[i]);}}
inline int qwz(int y)
{
	int el=1,er=n,best=n+1;
	while(el<=er)
	{
		int mid=(el+er)>>1;
		if(x[mid]>=y)
		{
			best=mid;
			er=mid-1;
		}
		else
		{
			el=mid+1;
		}
	}
	return best;
}
inline int query()
{
	int b=read(),y=read(),r=read();
	int best=qwz(y);
	if(best==n+1)
	{
		return b;
	}
	for(int i=1;i<=n;i++)
	{
		ld[i]=i-1;
		rd[i]=i+1;
	}
	rd[n]=-1;
	ld[1]=-1;
	r-=(x[best]-y);
	int dz=best;
	int fx=1;//1:+,2:-
	while(r>=0)
	{
		if(b>=a[dz])
		{
			b+=a[dz];
			if(rd[dz]!=-1) ld[rd[dz]]=ld[dz];
			if(ld[dz]!=-1) rd[ld[dz]]=rd[dz];
			if(fx==1)
			{
				if(rd[dz]==-1)
				{
					break;
				}
				r-=(x[rd[dz]]-x[dz]);
				dz=rd[dz];
			}
			else
			{
				if(ld[dz]==-1)
				{
					break;
				}
				r-=(x[dz]-x[ld[dz]]);
				dz=ld[dz];
			}
		}
		else
		{
			fx=3-fx;
			bool lc=true,rc=true;
			if(ld[dz]==-1) lc=false;
			else if(a[ld[dz]]>b) lc=false;
			if(rd[dz]==-1) rc=false;
			else if(a[rd[dz]]>b) rc=false;
			if(fx==1 && !rc) break;
			if(fx==2 && !lc) break;
			if(fx==1)
			{
				r-=(x[rd[dz]]-x[dz]);
				dz=rd[dz];
			}
			else
			{
				r-=(x[dz]-x[ld[dz]]);
				dz=ld[dz];
			}
		}
	}
	return b;
}
struct node
{
	int l,r,sum;
}t[N*4];
inline void pushup(int x)
{
	t[x].sum=t[x<<1].sum+t[x<<1|1].sum;
}
inline void build(int x,int l,int r)
{
	t[x].l=l;
	t[x].r=r;
	if(l==r)
	{
		t[x].sum=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(x<<1,l,mid);
	build(x<<1|1,mid+1,r);
	pushup(x); 
}
inline void change(int x,int d,int k)
{
	if(t[x].l==t[x].r)
	{
		t[x].sum=k;
		return ;
	}
	if(d<=t[x<<1].r) change(x<<1,d,k);
	else change(x<<1|1,d,k);
	pushup(x);
}
inline int query(int x,int l,int r)
{
	if(t[x].r<l || t[x].l>r) return 0;
	if(t[x].l>=l && t[x].r<=r)
	{
		return t[x].sum;
	}
	return query(x<<1,l,r)+query(x<<1|1,l,r);
}
int lbq[N],tl;
int trq[N],tt;
inline int queryB()
{
	tl=tt=0;
	int b=read(),y=read(),r=read();
	int best=qwz(y);
	if(best==n+1)
	{
		return b;
	}
	r-=(x[best]-y);
	int dz=best;
	int fx=1;//1:+,2:-
	while(r>=0)
	{
		if(b>=30)
		{
			if(fx==1)
			{
				int w=qwz(x[dz]+r);
				if(w>n || x[w]>x[dz]+r) --w;
				if(dz<=w) b+=query(1,dz,w);
			}
			else
			{
				int w=qwz(x[dz]-r);
				if(w<=dz) b+=query(1,w,dz);
			}
			break;
		}
		if(b>=a[dz])
		{
			b+=a[dz];
			change(1,dz,0);
			trq[++tt]=dz;
			if(rd[dz]!=-1)
			{
				ld[rd[dz]]=ld[dz];
				lbq[++tl]=rd[dz];
			}
			if(ld[dz]!=-1)
			{
				rd[ld[dz]]=rd[dz];
				lbq[++tl]=ld[dz];
			}
			if(fx==1)
			{
				if(rd[dz]==-1)
				{
					break;
				}
				r-=(x[rd[dz]]-x[dz]);
				dz=rd[dz];
			}
			else
			{
				if(ld[dz]==-1)
				{
					break;
				}
				r-=(x[dz]-x[ld[dz]]);
				dz=ld[dz];
			}
		}
		else
		{
			fx=3-fx;
			bool lc=true,rc=true;
			if(ld[dz]==-1) lc=false;
			else if(a[ld[dz]]>b) lc=false;
			if(rd[dz]==-1) rc=false;
			else if(a[rd[dz]]>b) rc=false;
			if(fx==1 && !rc) break;
			if(fx==2 && !lc) break;
			if(fx==1)
			{
				r-=(x[rd[dz]]-x[dz]);
				dz=rd[dz];
			}
			else
			{
				r-=(x[dz]-x[ld[dz]]);
				dz=ld[dz];
			}
		}
	}
	for(int i=1;i<=tl;i++)
	{
		int id=lbq[i];
		ld[id]=id-1;
		rd[id]=id+1;
	}
	rd[n]=-1;
	ld[1]=-1;
	for(int i=1;i<=tt;i++)
	{
		int id=trq[i];
		change(1,id,a[id]);
	}
	return b;
}
int sum[N];
inline int queryC()
{
	int b=read(),y=read(),r=read();
	r-=(x[1]-y);
	if(r<0) return b;
	int el=1,er=n,best=1;
	while(el<=er)
	{
		int mid=(el+er)>>1;
		if(x[mid]-x[1]<=r)
		{
			best=mid;
			el=mid+1;
		}
		else
		{
			er=mid-1;
		}
	}
	for(int i=1;i<=best;i++)
	{
		if(b<a[i]) break;
		b+=a[i];
	}
	return b;
}
inline void init()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
	}
	for(int i=1;i<=n;i++)
	{
		x[i]=read();
	}
	if(c>=10 && c<=12)//B
	{
		for(int i=1;i<=n;i++)
		{
			ld[i]=i-1;
			rd[i]=i+1;
		}
		rd[n]=-1;
		ld[1]=-1;
		build(1,1,n);
		for(int i=1;i<=q;i++)
		{
			write(queryB());
			putchar(' ');
		}
		putchar('\n');
		return ;
	}
	if(c>=15 && c<=17)
	{
		for(int i=1;i<=n;i++)
		{
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=q;i++)
		{
			write(queryC());
			putchar(' ');
		}
		putchar('\n');
		return ;
	}
	for(int i=1;i<=q;i++)
	{
		write(query());
		putchar(' ');
	}
	putchar('\n');
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	c=read();
	int t=read();
	while(t--)
	{
		init();
	}
	
	return 0;
}
/*
can AC:1~12
12*4=48pts
*/
