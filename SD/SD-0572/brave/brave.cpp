#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],x[N],pl[N],pr[N],lg[N],maxl[N][22],maxr[N][22];
char buf[1<<20];
int pos=0,len=0;
inline char gc()
{
	if(pos>=len) 
	{
		len=fread(buf,1,sizeof(buf),stdin);
		pos=0;
		if(len==0) return EOF;
	} 
	return buf[pos++];
} 
inline int read()
{
	int x=0,f=1;
	char c=gc();
	while(c<'0'||c>'9') 
	{
		if(c=='-') f=-1;
		c=gc();
	}
	while('0'<=c&&c<='9')
	{
		x=(x<<1)+(x<<3)+(c^48);
		c=gc();
	}
	return x*f;
}
inline void write(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>=10) write(x/10);
	putchar((x%10)^48);
}
int getl(int l,int r)
{
	int len=lg[r-l+1],fl=maxl[l+(1<<len)-1][len]-(pl[l+(1<<len)]-pl[r+1]),fr=maxl[r][len];
	return max(fl,fr);
}
int getr(int l,int r)
{
	int len=lg[r-l+1],fl=maxr[l][len],fr=maxr[r-(1<<len)+1][len]-(pr[r-(1<<len)]-pr[l-1]);
	return max(fl,fr);
}
void solve()
{
	int n,q,b,y,t;
	n=read(),q=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		pr[i]=pr[i-1]+a[i];
	}
	pl[n+1]=0;
	for(int i=n;i>0;i--)
		pl[i]=pl[i+1]+a[i];
	for(int i=1;i<=n;i++)
		x[i]=read();
	for(int i=1;i<=n;i++)
		maxr[i][0]=a[i];
	for(int i=n;i>=1;i--)
		maxl[i][0]=a[i];
	for(int j=1;(1<<j)<=n;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			maxr[i][j]=max(maxr[i][j-1],maxr[i+(1<<(j-1))][j-1]-(pr[i+(1<<(j-1))-1]-pr[i-1]));
	for(int j=1;(1<<j)<=n;j++)
		for(int i=n;i-(1<<j)+1>=1;i--)
			maxl[i][j]=max(maxl[i][j-1],maxl[i-(1<<(j-1))][j-1]-(pl[i-(1<<(j-1))+1]-pl[i+1]));
	while(q--)
	{
		b=read(),y=read(),t=read();
		int lst,rst;
		if(y<x[1])
			lst=0,rst=1;
		else if(y>x[n])
			lst=n,rst=n+1;
		else
		{
			int l=1,r=n;
			while(l<r)
			{
				int mid=l+(r-l)/2;
				if(x[mid]>y) r=mid;
				else l=mid+1;
			}
			rst=r;
			lst=r-1;
		}
		bool f=1;
		while(1)
		{
			if(f)
			{
				if(rst>n)
					break;
				int l=rst,r=n;
				while(l<r)
				{
					int mid=l+(r-l)/2;
					if(getr(rst,mid)>b) r=mid;
					else l=mid+1;
				}
				if(getr(rst,r)>b)
				{
					if(t<x[r]-y)
					{
						int le=rst,ri=n;
						while(le<ri)
						{
							int mid=le+(ri-le+1)/2;
							if(x[mid]-y>t) ri=mid-1;
							else le=mid;
						}
						if(x[le]-y<=t) b+=pr[le]-pr[rst-1];
						break;
					}
					else
					{
						t-=x[r]-y;
						b+=pr[r-1]-pr[rst-1];
						rst=r;
						y=x[r];
					}
				}
				else
				{
					if(t<x[r]-y)
					{
						int le=rst,ri=n;
						while(le<ri)
						{
							int mid=le+(ri-le+1)/2;
							if(x[mid]-y>t) ri=mid-1;
							else le=mid;
						}
						if(x[le]-y<=t) b+=pr[le]-pr[rst-1];
					}
					else
						b+=pr[r]-pr[rst-1];
					break; 
				}
				f=0;
				if(a[lst]>b) break;
			}
			else
			{
				if(lst<1)
					break;
				int l=1,r=lst;
				while(l<r)
				{
					int mid=l+(r-l+1)/2;
					if(getl(mid,lst)>b) l=mid;
					else r=mid-1;
				}
				if(getl(l,lst)>b)
				{
					if(t<y-x[l])
					{
						int le=1,ri=lst;
						while(le<ri)
						{
							int mid=le+(ri-le)/2;
							if(y-x[mid]>t) le=mid+1;
							else ri=mid;
						}
						if(y-x[ri]<=t) b+=pl[ri]-pl[lst+1];
						break;
					}
					else
					{
						t-=y-x[l];
						b+=pl[l+1]-pl[lst+1];
						lst=l;
						y=x[l];
					}
				}
				else
				{
					if(t<y-x[l])
					{
						int le=1,ri=lst;
						while(le<ri)
						{
							int mid=le+(ri-le)/2;
							if(y-x[mid]>t) le=mid+1;
							else ri=mid;
						}
						if(y-x[ri]<=t) b+=pl[ri]-pl[lst+1];
					}
					else
						b+=pl[l]-pl[lst+1];
					break;
				}
				f=1;
				if(a[rst]>b) break;
			}
		}
		write(b);
		putchar(' ');
	}
	putchar('\n');
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<N;i++)
		lg[i]=lg[i/2]+1;
	int C,T;
	C=read(),T=read();
	while(T--)
		solve();
	return 0;
}
