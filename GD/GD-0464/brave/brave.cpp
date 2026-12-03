#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int C,T,n,q,x[N];
ll a[N],qz[N],hz[N],stqz[20][N],sthz[20][N];
struct node{ll b,t;int wz;}p[N];
bool cmp(node ai,node bi){return ai.b<bi.b;}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	int num=0;
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),qz[i]=qz[i-1]+a[i],stqz[0][i]=a[i]-qz[i-1];
		hz[n+1]=0;
//		cout<<n;
		stqz[0][0]=sthz[0][n+1]=-0x3f3f3f3f3f3f3f3f;
		for(int i=n;i>=1;i--) hz[i]=hz[i+1]+a[i],sthz[0][i]=a[i]-hz[i+1];
		for(int i=1;i<20;i++) for(int j=0;(j+(1<<(i-1)))<=n;j++)
		{
			stqz[i][j]=max(stqz[i-1][j],stqz[i-1][j+(1<<(i-1))]);
//			int nxt=j+(1<<(i-1));
//			int ai=stqz[i-1][j],bi=stqz[i-1][nxt];
//			if(a[ai]-qz[ai-1]>a[bi]-qz[bi-1]) stqz[i][j]=ai;
//			else stqz[i][j]=bi;
		}
		for(int i=1;i<20;i++) for(int j=1+(1<<(i-1));j<=n+1;j++)
		{
			sthz[i][j]=max(sthz[i-1][j],sthz[i-1][j-(1<<(i-1))]);
//			int nxt=j-(1<<(i-1));
//			int ai=sthz[i-1][j],bi=sthz[i-1][nxt];
//			if(a[ai]+hz[ai+1]<a[bi]+hz[bi+1]) sthz[i][j]=bi;
//			else sthz[i][j]=ai;
		}
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
//		if(++num==1)
//		{
//			cout<<n<<' '<<q<<endl;
//			for(int i=1;i<=n;i++) printf("%lld ",a[i]);cout<<endl;
//			for(int i=1;i<=n;i++) printf("%d ",x[i]);cout<<endl;
//		}
		for(int i=1;i<=q;i++) 
		{
//			scanf("%lld%d%lld",&p[i].b,&p[i].wz,&p[i].t);
			ll bi,ti;int wzi,dql,dqr;scanf("%lld%d%lld",&bi,&wzi,&ti);
//			cout<<bi<<' '<<wzi<<' '<<ti<<endl;
			dql=dqr=upper_bound(x+1,x+n+1,wzi)-x;
			dqr--;
			ll Qz=qz[dql-1],Hz=hz[dqr+1];int lst=wzi,cnt=0;
			while(1)
			{
				cnt++;
				int pd=0;
				if(dqr>=n) break;
//				cout<<dql<<' '<<dqr<<endl;
				int ndqr=dqr+1,dq=dqr;
				for(int j=19,u;j>=0;j--) if(ndqr+(1<<j)-1<=n)
				{
//					u=stqz[j][ndqr];
//					cout<<ndqr<<' '<<ndqr+(1<<j)-1<<' '<<stqz[j][ndqr]<<' '<<bi-Qz<<endl;
					if(stqz[j][ndqr]<=bi-Qz) ndqr=ndqr+(1<<j),dq=ndqr-1;
				}
//				cout<<dq<<endl;
//				cout<<ndqr<<endl;
				ndqr=dq;
				if(ndqr>dqr) 
				{
					pd=1;
					if(x[ndqr]-lst>ti)
					{
						int u=upper_bound(x+1,x+n+1,ti+lst)-x-1;
						dqr=max(dqr,u);
						break;
					}
					else
					{
						ti-=x[ndqr]-lst;
						dqr=ndqr,lst=x[dqr+1],Hz=hz[dqr+1];
						if(dqr==n||x[dqr+1]-x[dqr]>ti) break;
						ti-=x[dqr+1]-x[dqr];
					}	
				}
				else
				{
					if(dqr==n||x[dqr+1]-max(lst,x[dqr])>ti) break;
					ti-=x[dqr+1]-max(lst,x[dqr]);
					lst=x[dqr+1],Hz=hz[dqr+1];
				}
//				cout<<ti<<endl;
//				cout<<endl;
//				cout<<dql<<' '<<dqr<<endl;
				if(dql<=1) break;
				int ndql=dql-1;dq=dql;
				for(int j=19,u;j>=0;j--) if(ndql-(1<<j)+1>=1)
				{
//					u=sthz[j][ndql];
//					cout<<ndql<<' '<<ndql-(1<<j)+1<<' '<<sthz[j][ndql]<<' '<<bi-Hz<<endl;
					if(sthz[j][ndql]<=bi-Hz) ndql=ndql-(1<<j),dq=ndql+1;
				}
//				cout<<dq<<endl;
				ndql=dq;
				if(ndql<dql) 
				{
					pd=1;
					if(lst-x[ndql]>ti)
					{
						int u=lower_bound(x+1,x+n+1,lst-ti)-x;
						dql=min(dql,u);
						break;
					}
					else
					{
						ti-=lst-x[ndql];
						dql=ndql,lst=x[dql-1],Qz=qz[dql-1];
						if(dql==1||x[dql]-x[dql-1]>ti) break;
						ti-=x[dql]-x[dql-1];
					}
				}
				else
				{
					if(dql==1||min(lst,x[dql])-x[dql-1]>ti) break;
					ti-=min(lst,x[dql])-x[dql-1];
					lst=x[dql-1],Qz=qz[dql-1];
				}
				if(!pd) break;
			}
//			cout<<"rg:"<<dql<<' '<<dqr<<endl;
//			printf("ans:%lld\n",max(qz[dqr]-qz[dql-1],0ll)+bi);
			printf("%lld",max(qz[dqr]-qz[dql-1],0ll)+bi);
			if(i!=q) putchar(' ');
		}
		puts("");
//		sort(p+1,p+q+1,cmp);
//		for(int i=1;i<=n;i++) 
//		for(int i=1;i<=q;i++)
//		{
//			
//		}
	}
	return 0;
}
