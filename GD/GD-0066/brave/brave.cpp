#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5,M=20;
const ll inf=1e16;
int c,t,n,q;
ll sum[N],mxl[N][M],mxr[N][M],x[N],a[N];
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) {
		scanf("%d%d",&n,&q);
		for(int i=0;i<=n+1;i++) for(int j=0;j<=19;j++) mxl[i][j]=mxr[i][j]=0;
		for(int i=0;i<=n+1;i++) sum[i]=a[i]=x[i]=0;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),mxl[i][0]=mxr[i][0]=a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		x[0]=-inf,x[n+1]=inf,sum[n+1]=sum[n];
		for(int j=1;j<=18;j++) {
			for(int i=1;i<=n;i++) {
				mxl[i][j]=max(mxl[i][j-1],mxl[max(i-(1<<j-1),0)][j-1]);
				mxr[i][j]=max(mxr[i][j-1],mxr[min(i+(1<<j-1),n+1)][j-1]);
			}
		}
		for(int i=1;i<=q;i++) {
			ll b,r,y;
			cin>>b>>y>>r;
			int p=lower_bound(x+1,x+1+n,y)-x;
			int R=p,L=p-1,now=p,bl=1;
			while(r>0&&bl) {
				bl=0;
				do{
					for(int j=18;j>=0;j--) if(mxr[now][j]<=b) now=min(now+(1<<j),n+1);
					now--;
					if(r<x[now+1]-y) {
						ll k=y+r;
						int ep=upper_bound(x+1,x+1+n,k)-x-1;
						b=max(sum[ep]-sum[R-1]+b,b);
						r=0;
						break;
					}
					if(now>=R) b+=sum[now]-sum[R-1],r-=x[now+1]-y,R=now+1,y=x[now+1],bl=1;
					else r-=x[now+1]-y,y=x[now+1];
				}while(b>=a[R]);
				if(r<=0) break;
				do{
					for(int j=18;j>=0;j--) if(mxl[now][j]<=b) now=max(now-(1<<j),0);
					now++;
					if(r<y-x[now-1]) {
						ll k=y-r;
						int ep=lower_bound(x+1,x+1+n,k)-x-1;
						b=max(sum[L]-sum[ep]+b,b);
						r=0;
						break;
					}
					if(now<=L) b+=sum[L]-sum[now-1],r-=y-x[now-1],L=now-1,y=x[now-1],bl=1;
					else r-=y-x[now-1],y=x[now-1];
				}while(b>=a[L]);
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
