#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N];
ll sum[N];
struct ST_table{
	int st[N][20],l2[N];
	inline void build()
	{
		for(int i=1;i<=n;i++)
		{
			st[i][0]=a[i];
			if(i!=1) l2[i]=l2[i/2]+1;
		}
		for(int j=1;j<20;j++)
		{
			for(int i=1;i+(1<<j)-1<=n;i++)
			{
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			}
		}
	}
	inline int query(int l,int r)
	{
		if(l>r) return 0;
		int k=l2[r-l+1];
		return max(st[l][k],st[r-(1<<k)+1][k]);
	}
}ST;
inline void get1(int &t,ll &y,ll &v,ll &b,int &p)
{
	int l=t-1,r=n;
	while(l<r)
	{
		int mid=(l+r+1)>>1;
		if(ST.query(t,mid)<=b&&x[mid]-y<=v) l=mid;
		else r=mid-1;
	}
	v-=x[min(l,n)+1]-y,b+=sum[l]-sum[t-1],y=x[l+1],t=l+1;
	if(l==n)
	{
		t=n+1;
		return;
	}
//	printf("a%d\n",y);
	if(v>=0&&a[l+1]<=b) b+=a[l+1],t=l+2;
	else p=0;
}
inline void get2(int &s,ll &y,ll &v,ll &b,int &p)
{
	int l=1,r=s+1;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(ST.query(mid,s)<=b&&y-x[mid]<=v) r=mid;
		else l=mid+1;
	}
	v-=y-x[max(l,1)-1],b+=sum[s]-sum[l-1],y=x[l-1],s=l-1;
	if(l==1)
	{
		s=0;
		return;
	}
	if(v>=0&&a[l-1]<=b) b+=a[l-1],s=l-2;
	else p=1;
}
inline ll read()
{
	ll x=0,fl=1;
	char ch=getchar();
	while(ch!='-'&&(ch<48||ch>57)) ch=getchar();
	if(ch=='-') fl=-1,ch=getchar();
	while(ch>47&&ch<58) x=x*10+ch-48,ch=getchar(); 
	return x*fl;
}
inline void write(ll x)
{
	if(x>9) write(x/10);
	putchar(x%10+48);
}
inline void solve(ll b,ll y,ll r)
{
	int t=lower_bound(x+1,x+n+1,y)-x;
	int s=t-1,p=1,cnt=0;
	while(r)
	{
		ll now=b;
		if(p==1)
		{
			if(t>n||r<x[t]-y)
			{
				write(b);
				return;
			}
			get1(t,y,r,b,p);
		}
		else
		{
			if(s<1||r<y-x[s])
			{
				write(b);
				return;
			}
			get2(s,y,r,b,p);
		}
		if(now==b) cnt++;
		else cnt=0;
		if(cnt==2||r<0)
		{
			write(b);
			return;
		}
//		printf("%d ")
	}
	write(b);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
//	int cnt=0;
	while(T--)
	{
//		cnt++;
		n=read(),q=read();
//		printf("%d %d\n",n,q);
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
//			if(cnt==72) printf("%d ",a[i]);
			sum[i]=sum[i-1]+a[i];
		}
//		if(cnt==72) printf("\n");
		a[n+1]=0,x[0]=-1e9;
		for(int i=1;i<=n;i++)
		{
			x[i]=read();
//			if(cnt==72) printf("%d ",x[i]);
		}
		ST.build();
		while(q--)
		{
			ll b=read(),y=read(),r=read();
//			if(cnt==72) printf("%lld %lld %lld\n",b,y,r);
			solve(b,y,r);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
