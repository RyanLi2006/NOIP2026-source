#include<bits/stdc++.h>
const long long N=5e5+5,M=20,inf=1e18;
long long c,T,n,Q,b,y,t,l,r,a[N],x[N],sum[N];
struct node{
	long long flag,a[N],pre[N],st[N][M];
	void init(){
		for(long long i=1;i<=n;i++)st[i][0]=a[i];
		for(long long j=1;j<M;j++){
			for(long long i=1;i<=n;i++){
				st[i][j]=std::max(i>=(1<<j-1)?st[i-(1<<j-1)][j-1]:0,st[i][j-1]);
			}
		}
		// printf("		%lld\n",st[5][1]);
		for(long long i=1;i<=n;i++){
			pre[i]=i;
			for(long long j=M-1;j>=0;j--){
				if(pre[i]>=(1<<j)&&st[pre[i]][j]<a[i]*2){
					// printf("	%lld %lld %lld\n",pre[i],j,st[pre[i]][j]);
					pre[i]=pre[i]-(1<<j);
				}
			}
		}
		if(flag){
			std::reverse(pre+1,pre+n+1);
			for(long long i=1;i<=n;i++)pre[i]=n-pre[i]+1;
		}
		// for(long long i=1;i<=n;i++)printf("%lld %lld\n",i,pre[i]);
		// printf("\n");
	}
}p,q;
long long get(){return b+sum[r]-sum[l-1];}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	q.flag=1;
	for(int _=1;_<=T;_++){
		scanf("%lld%lld",&n,&Q);
		for(long long i=1;i<=n;i++)scanf("%lld",&a[i]),p.a[i]=a[i],sum[i]=sum[i-1]+a[i];
		for(long long i=1;i<=n;i++)scanf("%lld",&x[i]),q.a[n-i+1]=a[i];
		// if(_==222){
		// 	printf("---------------------------------------\n");
		// 	for(long long i=1;i<=n;i++)printf("%lld ",a[i]);
		// 	printf("\n");
		// 	for(long long i=1;i<=n;i++)printf("%lld ",x[i]);
		// 	printf("\n");
		// }
		x[n+1]=inf,x[0]=-inf;
		p.init(),q.init();
		while(Q--){
			scanf("%lld%lld%lld",&b,&y,&t);
			// if(_==222){
			// 	printf("%lld %lld %lld\n",b,y,t);
			// }
			l=std::lower_bound(x+1,x+n+1,y)-x;
			r=l-1;
			while(t){
				// printf("from cur:%lld %lld\n",l,r);
				long long flag=0;
				if(t<x[r+1]-y)break;
				t-=x[r+1]-y;
				y=x[r+1];
				while(get()>=a[r+1]&&r<n){
					long long to=q.pre[r+1];
					// printf("%lld %lld %lld\n",l,r,x[to]-y);
					if(x[to]-y>t){
						long long c=std::upper_bound(x,x+n+2,y+t)-x;
						r=std::max(r,c-1);
						t=0;
						// printf("sad %lld %lld\n",l,r);
						break;
					}
					t-=x[to]-y;
					y=x[to];
					r=q.pre[r+1]-1,flag=1;
				}
				if(r==n)break;
				// printf("then cur:%lld %lld\n",l,r);
				while(get()>=a[l-1]&&l>1){
					long long to=p.pre[l-1];
					if(y-x[to]>t){
						long long c=std::lower_bound(x,x+n+2,y-t)-x;
						l=std::min(l,c);
						t=0;
						break;
					}
					t-=y-x[to];
					y=x[to];
					l=to+1,flag=1;
				}
				if(l==1)break;
				// printf("end cur:%lld %lld\n\n\n",l,r);
				if(flag==0)break;
			}
			printf("%lld ",get());
		}
		printf("\n");
	}
}