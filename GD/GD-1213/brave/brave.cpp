#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int C,T,n,q,y,a[N],b[N];
ll x,t,sum[N],need[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	if(C>=15&&C<=17){
	  while(T--){
	  	  scanf("%d%d",&n,&q);
	  	  for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	  	  for(int i=1;i<=n;i++) scanf("%d",&b[i]);
	      for(int i=1;i<=n;i++){
	         sum[i]=sum[i-1]+a[i];
	         need[i]=max(need[i-1],(ll)a[i]-sum[i-1]);
	      }
	      while(q--){
	          scanf("%lld%d%lld",&x,&y,&t);
	          int l=0,r=n;
	          while(l<=r){
	          	  int mid=l+r>>1;
	          	  if(need[mid]<=x&&b[mid]-y<=t) l=mid+1;
	          	  else r=mid-1;
			  }
			  printf("%lld\n",sum[l-1]+x);
		  }
      }
      return 0;
	}
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&b[i]);
		while(q--){
			scanf("%lld%d%lld",&x,&y,&t);
			int r=upper_bound(b+1,b+1+n,y)-b;
			int l=r-1,p=1;
			//printf("l=%d,r=%d\n",l,r);
			while(1){
				if((!l||x<a[l])&&(r>n||x<a[r])) break;
				if(p==1){
				  if(r>n||b[r]-y>t) break;
				  t-=b[r]-y,y=b[r];
				  if(x>=a[r]) x+=a[r++];
				  else p=0;
				}
			    else{
			      if(!l||y-b[l]>t) break;
			      t-=y-b[l],y=b[l];
			      if(l&&x>=a[l]) x+=a[l--];
			      else p=1;
				}
			}
			printf("%lld ",x);
		}
		printf("\n");
	}
	return 0;
}
