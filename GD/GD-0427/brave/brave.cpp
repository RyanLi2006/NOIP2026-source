#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500009],x[500009],s[500009],mx[500009][29],mn[500009][29],lgg[500009];
int cmx(int l,int r){
	int k=lgg[r-l+1];
	return max(mx[l][k],mx[r-(1<<k)+1][k]);
}
int cmn(int l,int r){
	int k=lgg[r-l+1];
	return max(mn[l][k],mn[r-(1<<k)+1][k]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q,y,b,rr;
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&q);
		lgg[0]=-1;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
			mn[i][0]=a[i]-s[i-1];
			mx[i][0]=a[i]+s[i];
			lgg[i]=lgg[i/2]+1;
			//printf("^ %lld\n",lgg[i]);
		}
		for(int ii=1;(1<<ii)<=n;ii++){
			for(int i=1;i+(1<<ii)-1<=n;i++){
				mn[i][ii]=max(mn[i][ii-1],mn[i+(1<<(ii-1))][ii-1]);
				//printf("{%lld %lld %lld}\n",i,ii,mn[i][ii]);
			}
		}
		for(int ii=1;(1<<ii)<=n;ii++){
			for(int i=1;i+(1<<ii)-1<=n;i++){
				mx[i][ii]=max(mx[i][ii-1],mx[i+(1<<(ii-1))][ii-1]);
			}
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		x[n+1]=1e15;
		x[0]=-1e15;
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&rr);
			int l=lower_bound(x+1,x+1+n,y)-x-1;
			int r=l+1;
			int fx=1;
			rr+=y-x[l];
			while(1){
			//	printf("(%lld,%lld,%lld)",l,r,b);
				if(a[r]>b&&a[l]>b){
				//	printf("hello %lld %lld %lld\n",a[l],a[r],b);
					break;
				} 
				if(x[r]-x[l]>rr){
			//		puts("recall");
					break;
				}
				if(fx==1){
					if(r>n)break;
					int lq=r,rq=n,mid;
					while(lq<rq){
						mid=(lq+rq)>>1;
						if(cmn(r,mid)>b-s[r-1]){
							rq=mid;
						}else{
							lq=mid+1;
						}
					}
					if(rr<x[lq]-x[l]){
						int q=upper_bound(x+1,x+1+n,x[l]+rr)-x-1;
						b+=s[q]-s[r-1];
			//			puts("ikun");
						break;
					}
			//		printf("(%lld#%lld#%lld#%lld)",r,lq,cmn(r,lq),b-s[r-1]);
					if(cmn(r,lq)<=b-s[r-1]){
						b+=s[n]-s[r-1];
		//				puts("gunmu");
						break;
					}else{
						b+=s[lq-1]-s[r-1];
						rr-=x[lq]-x[l];
						r=lq;
						fx=-1;
					}
				}else{
					if(l<=0)break;
					int lq=1,rq=l,mid;
					while(lq<rq){
						mid=(lq+rq+1)>>1;
					//	printf("[%lld %lld %lld]",mid,l,cmx(mid,l));
						if(cmx(mid,l)>b+s[l]){
							lq=mid;
						}else{
							rq=mid-1;
						}
					}
					if(rr<x[r]-x[lq]){
						int q=lower_bound(x+1,x+1+n,x[r]-rr)-x;
						b+=s[l]-s[q-1];
			//			puts("ikun");
						break;
					}
			//		printf("(%lld#%lld)",cmx(lq,l),b+s[l]);
					if(cmx(lq,l)<=b+s[l]){
						b+=s[l];
				//		puts("gunmu");
						break;
					}else{
						b+=s[r-1]-s[lq];
						rr-=x[r]-x[lq];
						l=lq;
						fx=1;
					}
				}
			}
			if(i==q)printf("%lld",b);
			else printf("%lld ",b);
		}
		puts("");
	}
}
