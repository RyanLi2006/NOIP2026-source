#include<bits/stdc++.h>
using namespace std;
constexpr int N=5e5+5,Q_=N;
int n,q,a[N],x[N],l[Q_],r[Q_];
long long t[Q_],b[Q_],pre[N],suf[N],tr[N*4];
bool ed[Q_],fr[Q_],fl[Q_];
vector<int> Q[N];

inline void update(int i,long long x)
{
	int l=1,r=n,p=1;
	while(true)
	{
		tr[p]=min(tr[p],x);
		if(l==r)break;
		const int mid=l+r>>1;
		if(i<=mid)r=mid,p<<=1;
		else l=mid+1,p<<=1,p|=1;
	}
}
inline int queryR(long long x)//the most L
{
	if(tr[1]>=x)return n+1;
	int l=1,r=n,p=1;
	while(l<r)
	{
		const int mid=l+r>>1,ls=p<<1;
		if(tr[ls]<x)r=mid,p=ls;
		else l=mid+1,p=ls|1;
	}
	return l;
}
inline int queryL(long long x)//the most R
{
	if(tr[1]>=x)return 0;
	int l=1,r=n,p=1;
	while(l<r)
	{
		const int mid=l+r>>1,ls=p<<1,rs=ls|1;
		if(tr[rs]<x)l=mid+1,p=rs;
		else r=mid,p=ls;
	}
	return l;
}

template<typename TYPE>
inline void read(TYPE &x=0)
{
	bool f=false;
	char c;
	while((c=getchar())<'0'||c>'9')
	{
		if(c=='-')f=true;
	}
	x=c&15;
	while((c=getchar())>='0'&&c<='9')x=x*10+(c&15);
	if(f)x=-x;
}
//char c[20];
//int len;
//inline void write(long long x)
//{
//	len=0;
//	while(x)
//	{
//		const long long d=x/10;
//		c[len++]=(x-d*10)|'0';
//		x=d;
//	}
//	while(len)putchar(c[--len]);
//}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int tests;
//	scanf("%*d %d",&tests);
	read(tests),read(tests);
	while(tests--)
	{
//		scanf("%d %d",&n,&q);
		read(n),read(q);
		for(int i=1;i<=n;i++)/*scanf("%d",a+i)*/read(a[i]),pre[i]=pre[i-1]+a[i];
		suf[n+1]=0;
		for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
		for(int i=1;i<=n;i++)/*scanf("%d",x+i)*/read(x[i]);
		bool flag;
		for(int i=1;i<=q;i++)
		{
			int y;
//			scanf("%d %d %lld",b+i,&y,t+i);
			read(b[i]),read(y),read(t[i]);
			r[i]=lower_bound(x+1,x+n+1,y)-x;
			if(r[i]==n+1||t[i]<x[r[i]]-y)
			{
				ed[i]=true;
				continue;
			}
			t[i]-=x[r[i]]-y,l[i]=r[i]-1,ed[i]=fr[i]=fl[i]=0,flag=true;
		}
		while(flag)
		{
			flag=false;
			for(int i=1;i<=q;i++)if(!ed[i])Q[r[i]].push_back(i);
			memset(tr,0x3f,sizeof(long long)*4*(n+2));
			for(int i=n;i>=1;i--)
			{
				update(i,pre[i-1]-a[i]);
				for(const int j:Q[i])
				{
					r[j]=queryR(pre[i-1]-b[j]);//the most L
					if(r[j]==i)
					{
						if(fr[j])
						{
							ed[j]=true;
							continue;
						}
						fr[j]=true;
					}
					else
					{
						fr[j]=false;
						if(r[j]==n+1||t[j]<x[r[j]]-x[i])
						{
							r[j]=upper_bound(x+1,x+n+1,x[i]+t[j])-x;
							b[j]+=pre[r[j]-1]-pre[i-1];
							ed[j]=true;
							continue;
						}
						t[j]-=x[r[j]]-x[i];
					}
					b[j]+=pre[r[j]-1]-pre[i-1];
					if(l[j]==0||t[j]<x[r[j]]-x[l[j]])
					{
						ed[j]=true;
						continue;
					}
					t[j]-=x[r[j]]-x[l[j]];
					flag=true;
				}
				Q[i].clear();
			}
			for(int i=1;i<=q;i++)if(!ed[i])Q[l[i]].push_back(i);
			memset(tr,0x3f,sizeof(long long)*4*(n+2));
			for(int i=1;i<=n;i++)
			{
				update(i,suf[i+1]-a[i]);
				for(const int j:Q[i])
				{
					l[j]=queryL(suf[i+1]-b[j]);//the most R
					if(l[j]==i)
					{
						if(fl[j])
						{
							ed[j]=true;
							continue;
						}
						fl[j]=true;
					}
					else
					{
						fl[j]=false;
						if(l[j]==0||t[j]<x[i]-x[l[j]])
						{
							l[j]=lower_bound(x+1,x+n+1,x[i]-t[j])-x;
							b[j]+=suf[l[j]/*no +1*/]-suf[i+1];
							ed[j]=true;
							continue;
						}
						t[j]-=x[i]-x[l[j]];
					}
					b[j]+=suf[l[j]+1]-suf[i+1];
					if(t[j]<x[r[j]]-x[l[j]])
					{
						ed[j]=true;
						continue;
					}
					t[j]-=x[r[j]]-x[l[j]];
					flag=true;
				}
				Q[i].clear();
			}
		}
//		for(int i=1;i<=q;i++)printf("%lld ",b[i]);
//		putchar('\n');
		for(int i=1;i<q;i++)printf("%lld ",b[i]);
		printf("%lld\n",b[q]);
//		for(int i=1;i<q;i++)write(b[i]),putchar(' ');
//		write(b[q]),putchar('\n');
	}
	return 0;
}
