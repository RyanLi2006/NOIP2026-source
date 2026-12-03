#include<bits/stdc++.h>
using namespace std;
#define int long long
int sum[1000001];
int a[1000001],x[1000001];
struct node{
	int id,num;
}q[1000001];
int cmp(node a,node b){
	return a.num<b.num;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		int n,q,maxx=0;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) maxx=max(maxx,a[i]);
//		if(c==15||c==16||c==17){
//			for(int i=1;i<=n;i++){
//				q[i].num=sum[i]-2*sum[i-1];
//				q[i].id=i;
//			}
//			sort(q+1,q+n+1,cmp);
//			while(q--){
//				int b,y,tim;
//				scanf("%lld%lld%lld",&b,&y,&tim);
//				int l=0,r=n;
//				while(l<r){
//					int mid=(l+r+1)>>1;
//					if(x[mid]-y<=tim&&sum[mid-1]+b>=sum[mid]-sum[mid-1]) l=mid;
//					else r=mid-1;
//				}
//				printf("%lld ",sum[l]+b);
//			}
//			printf("\n");
//			continue;
//		}
		while(q--){
			int b,y,tim;
			scanf("%lld%lld%lld",&b,&y,&tim);
			int toward=1;
			int r=lower_bound(x+1,x+n+1,y)-x;
			int l=r-1;
			while(tim>0){
				if(b>=maxx){
					if(toward==1){
						int rr=upper_bound(x+1,x+n+1,y+tim)-x;
						b+=sum[rr-1]-sum[r-1];
						break;
					}
					else{
						int ll=lower_bound(x+1,x+n+1,y-tim)-x;
						b+=sum[l]-sum[ll-1];
						break;
					}
				}
				if(a[l]>b&&a[r]>b) break;
				if(r==n+1&&toward==1) break;
				if(l==0&&toward==0) break;
				if(toward==1){
					tim-=(x[r]-y);
					if(tim<0) break;
					y=x[r];
					if(b<a[r]) toward=0;
					else{
						b+=a[r];
						r++;
					}
				}
				else{
					tim-=(y-x[l]);
					if(tim<0 )break;
					y=x[l];
					if(b<a[l]) toward=1;
					else{
						b+=a[l];
						l--;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
