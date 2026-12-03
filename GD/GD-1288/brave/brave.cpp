#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
int a[500010],g1[500010],g2[500010],b[500010],d1[2000010],d2[2000010],n;
void bu1(int l,int r,int c)
{
	if(l==r)
	{
		d1[c]=g1[l];
		return;
	}
	int mi=(l+r)/2;
	bu1(l,mi,c*2);
	bu1(mi+1,r,c*2+1);
	d1[c]=max(d1[c*2],d1[c*2+1]);
}
void bu2(int l,int r,int c)
{
	if(l==r)
	{
		d2[c]=g2[l];
		return;
	}
	int mi=(l+r)/2;
	bu2(l,mi,c*2);
	bu2(mi+1,r,c*2+1);
	d2[c]=max(d2[c*2],d2[c*2+1]);	
}
int fi1(int l,int r,int M,int c)
{
	if(l==r)
		return l;
	int mi=(l+r)>>1;
	return d1[c*2]+M>0?fi1(l,mi,M,c*2):fi1(mi+1,r,M,c*2+1);
}
int ch1(int l,int r,int L,int M,int c)
{
	if(l>=L)
		return d1[c]+M>0?fi1(l,r,M,c):n+1;
	int mi=(l+r)>>1,kl=(mi<L?n+1:ch1(l,mi,L,M,c*2));
	return kl!=n+1?kl:ch1(mi+1,r,L,M,c*2+1);
}
int fi2(int l,int r,int M,int c)
{
	if(l==r)
		return l;
	int mi=(l+r)>>1;
	return d2[c*2+1]+M>0?fi2(mi+1,r,M,c*2+1):fi2(l,mi,M,c*2);
}
int ch2(int l,int r,int R,int M,int c)
{
	if(r<=R)
		return d2[c]+M>0?fi2(l,r,M,c):0;
	int mi=(l+r)>>1,kl=(mi+1>R?0:ch2(mi+1,r,R,M,c*2+1));
	return kl!=0?kl:ch2(l,mi,R,M,c*2);
}
inline void re(int &x)
{
	int f=1;
	x=0;
	char c=getchar_unlocked();
	while((c<'0'||c>'9')&&c!='-')
		c=getchar_unlocked();
	if(c=='-')
	{
		f=-1;
		c=getchar_unlocked();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<3)+(x<<1)+(c-'0');
		c=getchar_unlocked();
	}
	if(f==-1)
		x=-x;
}
inline void wr(int x)
{
	int p[19]={0};
	while(x)
	{
		p[++p[0]]=x%10;
		x/=10;
	}
	for(int i=p[0];i>=1;i--)
		putchar_unlocked(p[i]+'0');
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int fw,T,q,u,o,p;
	re(fw);re(T);
	while(T--)
	{
		re(n);re(q);
		for(int i=1;i<=n;i++)
		{
			re(a[i]);
			a[i]+=a[i-1];
		}
		a[n+1]=a[n];
		for(int i=1;i<=n;i++)
		{
			g1[i]=a[i]-2*a[i-1];
			g2[i]=2*a[i]-a[i-1]-a[n];
		}
		g2[0]=g1[n+1]=-a[n];
		for(int i=1;i<=n;i++)
			re(b[i]);
		b[n+1]=b[n];
		b[0]=b[1];
		bu1(1,n,1);
		bu2(1,n,1);
		for(int i=1;i<=q;i++)
		{
			re(u);re(o);re(p);
			int r=lower_bound(b+1,b+n+1,o)-b,l=r-1;
			while(r<=n)
			{
				int l1=l,r1=r;
				int kl=ch1(1,n,r,a[r-1]-u,1);
				if(b[kl]-o>p)
				{
					int L=r,R=kl;
					while(L<=R)
					{
						int mi=(L+R)/2;
						if(b[mi]-o>p)
							R=mi-1;
						else
							L=mi+1;
					}
					u+=a[R]-a[r-1];
					break;
				}
				u+=a[kl-1]-a[r-1];
				p-=b[kl]-o;
				o=b[kl];
				r=kl;
				if(r==n+1||l==0)
					break;
				kl=ch2(1,n,l,a[n]-a[l]-u,1);
				if(o-b[kl]>p)
				{
					int L=kl,R=l;
					while(L<=R)
					{
						int mi=(L+R)/2;
						if(o-b[mi]>p)
							L=mi+1;
						else
							R=mi-1;
					}
					u+=a[l]-a[L-1];
					break;
				}
				u+=a[l]-a[kl];
				p-=o-b[kl];
				o=b[kl];
				l=kl;
				if(l==0||(l1==l&&r1==r))
					break;				
			}
			wr(u);
			putchar_unlocked(' ');
		}
		putchar_unlocked('\n');
	}
	return 0;
}

