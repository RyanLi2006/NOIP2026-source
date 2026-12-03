#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5;
int C,n,q,pd[N+11],x[N+11],a[N+11],sum[N+11],nxt[N+11],pre[N+11],f_min[21][N+11],f_max[21][N+11],c[N+11];
inline int find_min(int l,int r){
	return min(f_min[c[r-l+1]][l],f_min[c[r-l+1]][r-(1<<c[r-l+1])+1]);
}
inline int find_max(int l,int r){
	return max(f_max[c[r-l+1]][l],f_max[c[r-l+1]][r-(1<<c[r-l+1])+1]);
}
inline void slove1()
{
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)f_min[0][i]=sum[i-1]-a[i];
	for(int i=1;i<=n;i++)f_max[0][i]=sum[i]+a[i];
	for(int i=2;i<=n;i++)c[i]=c[i>>1]+1;
	for(int i=1;i<=20;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			f_min[i][j]=min(f_min[i-1][j],f_min[i-1][j+(1<<i-1)]);
	for(int i=1;i<=20;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			f_max[i][j]=max(f_max[i-1][j],f_max[i-1][j+(1<<i-1)]);
	x[n+1]=x[n];
	stack<int> p;
	while(q--)
	{
		int ans,y,t;
		scanf("%lld%lld%lld",&ans,&y,&t);
		int r,l,to=1,now=y;
		l=r=lower_bound(x+1,x+2+n,y)-x,l--;
		if(r>n)
		{
			printf("%lld",ans);
			if(q!=0)printf(" ");
			continue;
		}
		while(1)
		{
			if(t<=0)break;
			if(to)
			{
				if(t-x[r]+now<0)break;
				if(a[r]>ans)
				{
					if(pd[r])break;
					pd[r]=1,to=0,t-=x[r]-now,now=x[r];
					p.push(r);
					continue;
				}
				int fin=r,ld=r+1,rd=n;
				while(ld<=rd)
				{
					int mid=ld+rd>>1;
					if(find_min(r+1,mid)>=sum[r-1]-ans&&x[mid]-now<=t)
						ld=mid+1,fin=mid;
					else rd=mid-1;
				}
				ans+=sum[fin]-sum[r-1];
				t-=x[fin+1]-now,now=x[fin+1],r=fin+1;
				if(fin>=n)break;
				to=0;
			}
			else
			{
				if(t-now+x[l]<0)break;
				if(a[l]>ans)
				{
					if(pd[l])break;
					pd[l]=1,to=1,t-=now-x[l],now=x[l];
					p.push(l);
					continue;
				}
				int fin=l,ld=1,rd=l-1;
				while(ld<=rd)
				{
					int mid=ld+rd>>1;
					if(find_max(mid,l-1)<=ans+sum[l]&&now-x[mid]<=t)
						rd=mid-1,fin=mid;
					else ld=mid+1;
				}
				ans+=sum[l]-sum[fin-1];
				t-=now-x[fin-1],now=x[fin-1],l=fin-1;
				if(fin<=1)break;
				to=1;
			}
		}
		while(p.size())
			pd[p.top()]=0,p.pop();
		printf("%lld",ans);
		if(q!=0)printf(" ");
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	scanf("%lld%lld",&C,&t);
	while(t--)
	{
		C++;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		slove1();
		printf("\n");
	}
	return 0;
}
/*
30minT1，拼包 
应该是一个倍增优化状物
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
