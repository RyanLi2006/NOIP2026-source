#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],sum[500005],x[500005],block[500005],dp[500005][2],ans[500005];
struct Query{
	int id,b,y,r;
}query[500005];
bool cmp(Query a,Query b){
	return a.y<b.y;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			dp[i][0]=0;
			dp[i][1]=n+1;
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			scanf("%lld %lld %lld",&query[i].b,&query[i].y,&query[i].r);
			query[i].id=i;
		}
		sum[n+1]=sum[n];
		a[0]=a[n+1]=0;
		sort(query+1,query+q+1,cmp);
		int idx=1;
		x[0]=-1e9-1,x[n+1]=1e9+1;
		for(int i=1;i<=q;i++){
			while(x[idx]<query[i].y&&idx<=n) idx++;
			block[i]=idx;
		}
		for(int i=1;i<=n;i++){
			int now=i-1;
			while(a[i]+sum[i]-sum[now]>=a[now]&&now>0){
				now=dp[now][0];
			}
			dp[i][0]=now;
		}
		for(int i=n;i>=1;i--){
			int now=i+1;
			while(a[i]+sum[now-1]-sum[i-1]>=a[now]&&now<=n){
				now=dp[now][1];
			}
			dp[i][1]=now;
		}
		for(int i=1;i<=q;i++){
			int l=block[i]-1,r=block[i],t=query[i].r-(x[r]-query[i].y),att=query[i].b;
			bool f=1;
			if(att<a[r]) f=!f,t-=x[r]-x[l];
			while(!(!f&&l<=0)&&!(f&&r>n)&&t>=0){
				if(att<a[r]&&att<a[l]) break;
				if(f){
					int pre=r;
					r=dp[r][1];
					if(t<x[r]-x[pre]){
						int ll=pre,rr=r-1;
						while(ll<rr){
							int mid=(ll+rr>>1)+1;
							if(x[mid]-x[pre]>t) rr=mid-1;
							else ll=mid;
						}
						att+=sum[ll]-sum[pre-1];
						break;
					}
					att+=sum[r-1]-sum[pre-1];
					if(att<a[r]) f=!f,t-=x[r]-x[l];
				}
				else{
					int pre=l;
					l=dp[l][0];
					if(t<x[pre]-x[l]){
						int ll=l+1,rr=pre;
						while(ll<rr){
							int mid=(ll+rr)>>1;
							if(x[pre]-x[mid]>t) ll=mid+1;
							else rr=mid;
						}
						att+=sum[pre]-sum[ll-1];
						break;
					}
					att+=sum[pre]-sum[l];
					if(att<a[l]) f=!f,t-=x[r]-x[l];
				}
			}
			ans[query[i].id]=att;
		}
		for(int i=1;i<=q;i++){
			printf("%lld ",ans[i]);
		}
		printf("\n");
	}
	return 0;
}
