#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,Q;
const int N=1e6+9;
int a[N],suma[N],x[N];
int fl[N][20],fr[N][20];
int checkr(int u,int b){
	b-=suma[u-1];
	for(int j=19;j>=0;j--)
		if(u-1+(1<<j)<=n&&fr[u][j]<=b)
			u+=(1<<j);
	return u;
}
int checkl(int u,int b){
	b-=suma[n]-suma[u-1];
	for(int j=19;j>=0;j--)
		if(u-(1<<j)>=0&&fl[u][j]<=b)
			u-=(1<<j);
	return u-1;
}
int find(int y){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r)>>1;
		if(x[mid]<y)l=mid+1;
		else r=mid;
	}
	return l;
}
int find2(int y){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r+1)>>1;
		if(x[mid]<=y)l=mid;
		else r=mid-1;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&Q);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]),suma[i]=suma[i-1]+a[i];
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=0;i<=n+10;i++)
			for(int j=1;j<20;j++)fl[i][j]=fr[i][j]=0;
		for(int i=n;i>=1;i--){
			fr[i][0]=a[i]-suma[i-1];
			for(int j=1;j<20;j++)if(i-1+(1<<j)<=n)
				fr[i][j]=max(fr[i][j-1],fr[i+(1<<(j-1))][j-1]);
		}
		for(int i=2;i<=n;i++){
			fl[i][0]=a[i-1]-suma[n]+suma[i-1];
			for(int j=1;j<20;j++)if(i-(1<<j)>=0)
				fl[i][j]=max(fl[i][j-1],fl[i-(1<<(j-1))][j-1]);
		}
		x[n+1]=x[n]+1,x[0]=x[1]-1;
		while(Q--){
			int b,v,r;
			scanf("%lld%lld%lld",&b,&v,&r);
			if(v>x[n]){
				printf("%lld",b);
				if(Q)putchar(' ');
				continue;
			}
			r-=x[find(v)]-v;int u=find(v);
			int p=u-1,q=u,tag=0;
			while(r>=0){
				int xr=checkr(u,b+suma[u-1]-suma[p]);
				if(xr==q)++tag;
				if(x[xr]-x[u]>r){
					q=max(q,find2(x[u]+r)+1);break;
				}else if(2*(x[xr]-x[u])>=r){
					q=xr;break;
				}else q=xr,r-=2*(x[xr]-x[u]);
				if(q==n+1)break;
				
				int xl=checkl(u,b+suma[q-1]-suma[u-1]);
				if(xl==p)++tag;
				if(x[u]-x[xl]>r){
					p=min(p,find(x[u]-r)-1);break;
				}else if(2*(x[u]-x[xl])>=r){
					p=xl;break;
				}else p=xl,r-=2*(x[u]-x[xl]);
				if(tag>=2||p==0)break;
			}
			printf("%lld",b+suma[q-1]-suma[p]);
			if(Q)putchar(' ');
		}
		printf("\n");
	}
}