#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
const int Inf_=0x3f3f3f3f3f3f3f3f;
int a[N];
int cnt[N];
int x[N];
int q[N][23];
int p[N][23];
int C(int l,int r,int v)
{
	if(l==r)
	return l;
	int mid=(l+r)/2;
	if(v>x[mid])
	return C(mid+1,r,v);
	return C(l,mid,v);
}
int C2(int l,int r,int v)
{
//	cout<<"*"<<l<<' '<<r<<' '<<v<<endl;
	if(l==r)
	return l;
	int mid=(l+r)/2;
	if(v>=x[mid])
	return C2(mid+1,r,v);
	return C2(l,mid,v);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
//		cout<<'%'<<' ';
//		memset(a,0,sizeof a);
//		memset(cnt,0,sizeof cnt);
//		memset(x,0,sizeof x);
//		cout<<'$'<<' ';
//		memset(q,0,sizeof q);
//		memset(p,0,sizeof p);
		int n,qq;
		scanf("%lld",&n);
		scanf("%lld",&qq);
		cnt[0]=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",a+i);
			cnt[i]=cnt[i-1]+a[i];
		}
		x[n+1]=Inf_;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",x+i);
		}
		for(int i=1;i<=n;i++)
		{
			q[i][0]=a[i];
			p[i][0]=a[i];
		}
//		cout<<'^'<<endl;
		for(int j=1;j<=21;j++)
		{
			for(int i=1;i+(1<<j)-1<=n;i++)
			{
				if(q[i][j-1]+cnt[i+(1<<(j-1))-1]-cnt[i-1]>=q[i+(1<<(j-1))][j-1])
				{
					q[i][j]=q[i][j-1];
				}
				else
				{
					q[i][j]=q[i+(1<<(j-1))][j-1]-cnt[i+(1<<(j-1))-1]+cnt[i-1];
				}
			}
			for(int i=n;i-(1<<j)+1>=1;i--)
			{
				if(p[i][j-1]+cnt[i]-cnt[i-(1<<(j-1))]>=p[i-(1<<(j-1))][j-1])
				{
					p[i][j]=p[i][j-1];
				}
				else
				{
					p[i][j]=p[i-(1<<(j-1))][j-1]-cnt[i]+cnt[i-(1<<(j-1))];
				}
			}
		}
		int bb,yy,rr;
		while(qq--)
		{
//			cout<<":";
			scanf("%lld",&bb);
			scanf("%lld",&yy);
			scanf("%lld",&rr);
			int nx=C2(1,n+1,yy);
			if(x[nx]-yy>rr)
			{
				printf("%lld ",bb);
				continue;
			}
			rr-=x[nx]-yy;
			bool flag=true;
				int l=nx;
				int r=nx;
			for(int ii=1;ii<=n;ii++)
			{
				int ox=C2(1,n+1,rr+x[r]);
				ox--;
				int zr=r;
				r--;
				for(int j=21;j>=0;j--)
				{
					if(r+(1<<j)>ox)
					continue;
					if(bb>=q[r+1][j])
					{
						bb+=cnt[r+(1<<j)]-cnt[r];
						r+=1<<j;
					}
				}
				r++;
				if(l==n||r==1||r==n+1)
				{
					printf("%lld ",bb);
					break;
				}
				rr-=(x[r]-x[zr]);
				rr-=(x[r]-x[l]);
				if(rr<0)
				{
					printf("%lld ",bb);
					break;
				}
				ox=C(1,n+1,x[l]-rr);
				int zl=l;
				l++;
				for(int j=21;j>=0;j--)
				{
					if(l-(1<<j)<ox)
					continue;
					if(bb>=p[l-1][j])
					{
						bb+=cnt[l-1]-cnt[l-(1<<j)-1];
						l-=1<<j;
					}
				}
				l--;
				if(l==n||r==1||l==0)
				{
					printf("%lld ",bb);
					break;
				}
				rr-=x[zl]-x[l];
				rr-=x[r]-x[l];
				if(rr<0||(zl==l&&zr==r))
				{
					printf("%lld ",bb);
					break;
				}
			}/*
			int ox=C2(1,n+1,rr+x[nx]);
			ox--;
//			cout<<ox<<' ';
			int ee=nx-1;
			int ob=bb;
			for(int j=21;j>=0;j--)
			{
				if(ee+(1<<j)>ox)
				continue;
				if(ob>=q[ee+1][j])
				{
					ob+=cnt[ee+(1<<j)]-cnt[ee];
					ee+=1<<j;
				}
			}
			if(ee==n||nx==1)
			{
				printf("%lld ",ob);
				continue;
			}
			rr-=(x[ee+1]-x[nx])*2;
			rr-=x[nx]-yy;
			nx--;
			rr-=yy-x[nx];
			if(rr<0)
			{
				printf("%lld ",ob);
				continue;
			}
			ox=C(1,n+1,x[nx]-rr);
			ee=nx+1;
			for(int j=21;j>=0;j--)
			{
				if(ee-(1<<j)<ox)
				continue;
				if(ob>=p[ee-1][j])
				{
					ob+=cnt[ee-1]-cnt[ee-(1<<j)-1];
					ee-=1<<j;
				}
			}
			printf("%lld ",ob);*/
		}
		printf("\n");
	}
	return 0;
}
/*
6 6
30 8 1 8 1 1
-6 -4 -2 0 2 4
7 -1 4
7 -1 5
7 -1 6
6 -1 1000
7 -1 1000
8 -1 1000
*/
