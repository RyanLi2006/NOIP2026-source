#include<bits/stdc++.h>
using namespace std;
int C,T,n,Q;
int a[500005],x[500005];
int b[500005],nxt[500005],pre[500005];
long long dl[500005],dis[500005],sum[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	if(15<=C&&C<=17)
	{
		while(T--)
		{
			scanf("%d%d",&n,&Q);
			for(int i=1;i<=n;i++) scanf("%d",&a[i]);
			for(int i=1;i<=n;i++) scanf("%d",&x[i]);
			dl[1]=a[1];sum[1]=a[1],sum[0]=0;
			dis[1]=0;
			for(int i=2;i<=n;i++)
			{
				dl[i]=max(dl[i-1],a[i]-sum[i-1]);
				dis[i]=dis[i-1]+x[i]-x[i-1];
				sum[i]=a[i]+sum[i-1];
			}
			long long bj,rj;
			int yj;
			while(Q--)
			{
				scanf("%lld%d%lld",&bj,&yj,&rj);
				if(x[1]-yj>rj) cout<<bj<<' ';
				else
				{
					rj-=(x[1]-yj);
					int to=min(upper_bound(dl+1,dl+n+1,bj)-dl,upper_bound(dis+1,dis+n+1,rj)-dis);
					cout<<bj+sum[to-1]<<' ';
				}
			}
			cout<<'\n';
		}
	}
	else
	{	
		while(T--)
		{
			scanf("%d%d",&n,&Q);
			for(int i=1;i<=n;i++) scanf("%d",&a[i]);
			for(int i=1;i<=n;i++) scanf("%d",&x[i]);
			long long bj;
			int yj;
			long long rj;
			while(Q--)
			{
				scanf("%lld%d%lld",&bj,&yj,&rj);
				int st=lower_bound(x+1,x+n+1,yj)-x;
				if(st>n) cout<<bj<<' ';
				else
				{
					if(x[st]-yj>rj) cout<<bj<<' ';
					else
					{
						for(int i=1;i<=n;i++) b[i]=a[i],nxt[i]=i+1,pre[i]=i-1;
						rj-=(x[st]-yj);
						bool fx=1;
						if(b[st]>bj) fx=0;
						else bj+=b[st],b[st]=0,nxt[pre[st]]=nxt[st],pre[nxt[st]]=pre[st];
						while(rj)
						{
							while(fx==1)
							{
								int nt=nxt[st];if(nt>n) {rj=0;break;}
								if(rj-x[nt]+x[st]<0) {rj=0;break;}
								rj-=x[nt]-x[st];
								if(b[nt]>bj) fx=0;
								else bj+=b[nt],b[nt]=0,nxt[pre[nt]]=nxt[nt],pre[nxt[nt]]=pre[nt];
								st=nt;
							}
							if(fx==0&&b[pre[st]]>bj) break;
							while(fx==0)
							{
								int pt=pre[st];if(pt<=0) {rj=0;break;}
								if(rj-x[st]+x[pt]<0) {rj=0;break;}
								rj-=x[st]-x[pt];
								if(b[pt]>bj) fx=1;
								else bj+=b[pt],b[pt]=0,nxt[pre[pt]]=nxt[pt],pre[nxt[pt]]=pre[pt];
								st=pt;
							}
							if(fx==1&&b[nxt[st]]>bj) break;
						}
						cout<<bj<<' ';
					}
				}
			}
			cout<<'\n';
		}
	}
	return 0;
}
