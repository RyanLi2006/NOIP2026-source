#include<bits/stdc++.h>
using namespace std;
#define Int long long
const Int N=6e5+10,inf=1ll<<60;
Int id,T,n,m,a[N],x[N],st[N][21],sum[N];
void init()
{
	for(int i=1;i<=n;i++)
	{
		sum[i]=0;
		for(int j=0;j<=20;j++) st[i][j]=0;
	}
}
int get(Int X,int num)
{
	int l=1,r=n;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(!num)
		{
			if(x[mid]<X) l=mid+1;
		  	  else r=mid-1;
		}
		else
		{
			if(x[mid]<=X) l=mid+1;
			  else r=mid-1;
		}
	}
	if(!num) return l;
	  else return r;
}
Int query(int l,int r)
{
	int u=log2(r-l+1);
	return max(st[l][u],st[r-(1<<u)+1][u]);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&id,&T);
	while(T--)
	{
		init();
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
		for(int i=n;i>=1;i--)
		{
			st[i][0]=a[i];
			for(int j=1;i+(1<<j)-1<=n;j++)
			  st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int i=1;i<=m;i++)
		{
			Int v,y,t;
			scanf("%lld%lld%lld",&v,&y,&t);
			Int lstl=-inf,lstr=inf,l=get(y,0),r=get(y,0),now=0,cnt=0;
			if(l>n) {printf("%lld ",v);continue;}
			  else t-=x[l]-y;
			if(t>=0&&a[l]<=v) v+=a[l];
			if(t>=0&&a[l]>v)
			{
				if(!now) l--,r--,now=1;
				else l++,r++,now=0;
				if(l<1||l>n) {printf("%lld ",v);continue;}
				if(!now) t-=x[l]-x[l-1];
				else t-=x[l+1]-x[l];
				if(t>=0&&a[l]<=v) v+=a[l];
				if(t>=0&&a[l]>v) {printf("%lld ",v);continue;}
			}
			Int nowx=x[l];
			while((l!=lstl||r!=lstr)&&t>=0&&cnt<3)
			{
				if(!now)
				{
					if(r+1>n) break;
					if(a[r+1]>v) {t-=2*(x[r+1]-nowx);now=1;cnt++;continue;}
					else
					{
						int L=r+1,R=n;
						while(L<=R)
						{
							int mid=(L+R)>>1;
							if(query(r+1,mid)>v) R=mid-1;
							  else L=mid+1;
						}
						lstl=l,lstr=r;
						if(t>=x[R]-nowx) v+=sum[R]-sum[r];
						else
						{
							int pos=get(nowx+t,1);
							v+=max(0ll,sum[pos]-sum[r]);
						}
						t-=x[R]-nowx,r=R,nowx=x[R],cnt=0;
					}
				}
				else
				{
					if(l-1<1) break;
					if(a[l-1]>v) {t-=2*(nowx-x[l-1]);now=0;cnt++;continue;}
					else
					{
						int L=1,R=l-1;
						while(L<=R)
						{
							int mid=(L+R)>>1;
							if(query(mid,l-1)>v) L=mid+1;
							  else R=mid-1;
						}
						lstl=l,lstr=r;
						if(t>=nowx-x[L]) v+=sum[l-1]-sum[L-1];
						else
						{
							int pos=get(nowx-t,0);
							v+=max(0ll,sum[l-1]-sum[pos-1]);
						}
						t-=nowx-x[L],nowx=x[L],l=L,cnt=0;
					}
				}
			}
			printf("%lld ",v);
		}
		printf("\n");
	}
	return 0;
}
