#include <bits/stdc++.h>
using namespace std;
long long ID,T,n,q,cnt,f,ci,mx[500010][25],ans[500010],pre[500010];
struct edge{long long w,x;}a[500010];
long long qy_mx(int l,int r)
	{
		int x=log2(r-l+1);
		return max(mx[l][x],mx[r-(1<<x)+1][x]);
	}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&ID,&T);
	while(T--)
		{
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++)scanf("%lld",&a[i].w),mx[i][0]=a[i].w,pre[i]=pre[i-1]+a[i].w;
			for(int i=1;i<=n;i++)scanf("%lld",&a[i].x);
			for(int j=1;(1<<j)<=n;j++)
				for(int i=1;i+(1<<j)-1<=n;i++)mx[i][j]=max(mx[i][j-1],mx[i+(1<<j-1)][j-1]);
			for(long long i=1,l,r,wz,wh,G,ti,L,R,num;i<=q;i++)
				{
					scanf("%lld%lld%lld",&G,&wh,&ti);
					l=1,r=n,wz=-1,L=R=wh;
					while(l<=r)
						{
							int mid=(l+r)>>1;
							if(a[mid].x>wh)wz=mid,r=mid-1;
								else l=mid+1;
						}
					if(wz==-1)
						{
							ans[i]=G;
							continue;
						}
					ti-=(a[wz].x-wh);
					if(ti<0)
						{
							ans[i]=G;
							continue;
						}
					if(a[wz].w<=G)
						{
							G+=a[wz].w;
							f=0;
						}
						else
							{
								ti-=(a[wz].x-wh);
								wz--;
								ti-=(wh-a[wz].x);
								if(ti<0)
									{
										ans[i]=G;
										continue;
									}
								if(a[wz].w<=G)G+=a[wz].w;	
								else
								{
									ans[i]=G;
										continue;
								}
								f=1;
							}
					L=R=wz,ci=0;
					while(1)
						{
							if(ti<=0||ci==2)
								{
									ans[i]=G;
									break;
								}
							if(f==0)
								{
									if(wz==n)
										{
											ans[i]=G;
											break;
										}
									if(ti-a[wz+1].x+a[wz].x<0)
										{
											ans[i]=G;
											break;
										}
									if(a[wz+1].w<=G)
										{
											ci=0;
											G+=a[wz+1].w;
											wz=wz+1;
											ti-=(a[wz].x-a[wz-1].x);
										}
										else
											{
												ci++;
												R=wz;
												ti-=(a[wz+1].x-a[wz].x)*2;
												ti-=(a[wz].x-a[L].x);
												wz=L;
												f=1;
											}
								}
								else
									{
										if(wz==1)
											{
												ans[i]=G;
												break;
											}
										if(ti-a[wz].x+a[wz-1].x<0)
											{
												ans[i]=G;
									break;
											}
										if(a[wz-1].w<=G)
											{
												ci=0;
												G+=a[wz-1].w;
												wz--;
												ti-=(a[wz+1].x-a[wz].x);
											}
											else
												{
													ci++;
													L=wz;
													ti-=(a[wz].x-a[wz-1].x)*2;
													ti-=(a[R].x-a[wz].x);
													wz=R;
													f=0;
												}
									}
						}
				}
			for(int i=1;i<q;i++)printf("%lld ",ans[i]);
			printf("%lld",ans[q]);
			printf("\n");
		}
	return 0;
}
