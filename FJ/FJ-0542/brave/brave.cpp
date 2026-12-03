#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+100,inf=0x3f3f3f3f;
ll a[N],s[N],x[N],pl[N][30],pr[N][30];
ll cc(ll a,ll b)
{
	ll c=a/b;
	if(a%b) c++;
	return c;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;scanf("%d%d",&c,&T);
	while(T--)
	{
		int n,q;scanf("%d%d",&n,&q);x[0]=-inf;x[n+1]=inf;
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]),pl[i][0]=pr[i][0]=a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int j=1;j<=20;j++)
		{
			for(int i=1;i+(1<<j)-1<=n;i++)
			{
				int mw=i+(1<<(j-1));
				pr[i][j]=max(pr[i][j-1],pr[mw][j-1]-(s[mw-1]-s[i-1]));
			}
			for(int i=(1<<j)-1;i<=n;i++)
			{
				int mw=i-(1<<(j-1));
				pl[i][j]=max(pl[i][j-1],pl[mw][j-1]-(s[i]-s[mw]));
			}
		}
		while(q--)
		{
			ll b,y,rr;scanf("%lld%lld%lld",&b,&y,&rr);int pp=1;ll tt=0,xx=y;
			int yy=upper_bound(x+1,x+1+n,y)-x,l=yy-1,r=yy;bool bpb=0;
			if(y>x[n]) {printf("%lld ",b);continue;}
			if(tt+x[yy]-xx>rr) {printf("%lld ",b);continue;}
			else tt+=x[yy]-xx,xx=x[yy];
			if(a[yy]>b && (a[yy-1]>b || yy==1))
				{printf("%lld ",b);continue;}
			if(a[yy]>b)
			{
				if(tt+x[yy]-x[yy-1]>rr) {printf("%lld ",b);continue;}
				tt+=x[yy]-x[yy-1];xx=x[yy-1];pp=-1;
			}
//			if(tt==rr && a[yy]<=b) b+=a[yy];
			while(tt<=rr)
			{
//				cout<<"1:tt="<<tt<<" pp="<<pp<<" yy="<<yy<<" l=";
//				cout<<l<<" r="<<r<<" xx="<<xx<<" b="<<b<<endl;
				if(a[yy]>b)
				{
					if(pp==1)
					{
						if(tt+x[yy+1]-x[yy]>rr) {printf("%lld ",b);bpb=1;break;}
						tt+=x[yy+1]-x[yy];xx=x[yy+1];yy++;
					}
					else
					{
						if(tt+x[yy]-x[yy-1]>rr) {printf("%lld ",b);bpb=1;break;}
						tt+=x[yy]-x[yy-1];xx=x[yy-1];yy--;
					}
				}
				if(pp==1)
				{
					int yw=yy;ll pw=0;
					for(int j=20;j>=0;j--)
					{
						int yww=yw+(1<<j)-1;
						if(yww<=n && pr[yw][j]<=b+pw && tt+x[yww]-xx<=rr)
							b+=s[yww]-s[yw-1],pw+=s[yww]-s[yw-1],
							tt+=x[yww]-xx,yw+=(1<<j),xx=x[yww];
					}
//					cout<<"2:tt="<<tt<<" pp="<<pp<<" yy="<<yy<<" l=";
//					cout<<l<<" r="<<r<<" xx="<<xx<<" b="<<b<<endl;
					if((yw==n && a[n]<=b) || tt>rr) {bpb=1;printf("%lld ",b);break;}
					if(x[yw]-xx+tt>rr) {bpb=1;printf("%lld ",b);break;}
					else tt+=x[yw]-xx,xx=x[yw];
					r=yy=yw;
				}
				else
				{
					int yw=yy;ll pw=0;
					for(int j=20;j>=0;j--)
					{
						int yww=yw-(1<<j)+1;
						if(yww>0 && pl[yw][j]<=b+pw && tt+xx-x[yww]<=rr)
							b+=s[yw]-s[yww-1],pw+=s[yw]-s[yww-1],
							tt+=xx-x[yww],yw-=(1<<j),xx=x[yww];
					}
//					cout<<"3:tt="<<tt<<" pp="<<pp<<" yy="<<yy<<" l=";
//					cout<<l<<" r="<<r<<" xx="<<xx<<" b="<<b<<endl;
					if((yw==1 && a[1]<=b) || tt>rr) {bpb=1;printf("%lld ",b);break;}
					if(xx-x[yw]+tt>rr) {bpb=1;printf("%lld ",b);break;}
					else tt+=xx-x[yw],xx=x[yw];
					l=yy=yw;
				}
				pp=-pp;int xxx=x[r]-x[l],pm=s[r-1]-s[l];
				if(tt+xxx>rr) continue;
				if(pp==1)
				{
					if(pm+b>=a[r]) {b+=pm;yy=r;xx=x[r];tt+=xxx;continue;}
					if(pm==0) {bpb=1;printf("%lld ",b);break;}
					ll rg=cc(a[r]-pm-b,pm*2)*2+1,lg=cc(a[l]-b,pm*2)*2,wg=min(lg,rg);
					if(wg*xxx+tt>rr)
						{ll pg=rr/(2*xxx);b+=pm*2*pg;tt+=pg*xxx;continue;}
					if(lg<rg) b+=pm*lg,tt+=xxx*lg;
					else yy=r,xx=x[r],b+=pm*rg,tt+=xxx*rg,pp=-1;
				}
				else
				{
					if(pm+b>=a[l]) {b+=pm;yy=l;xx=x[l];tt+=xxx;continue;}
					if(pm==0) {bpb=1;printf("%lld ",b);break;}
					ll rg=cc(a[r]-b,pm*2)*2,lg=cc(a[l]-pm-b,pm*2)*2+1,wg=min(lg,rg);
					if(wg*xxx+tt>rr)
						{ll pg=rr/(2*xxx);b+=pm*2*pg;tt+=pg*xxx;continue;}
					if(lg<rg) yy=l,xx=x[l],b+=pm*lg,tt+=xxx*lg,pp=1;
					else b+=pm*rg,tt+=xxx*rg;
				}
			}
			if(!bpb) printf("%lld ",b);
		}
		puts("");
	}
	return 0;
}
