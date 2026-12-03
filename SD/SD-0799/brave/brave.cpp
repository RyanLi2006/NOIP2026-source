#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[100005],x[100005],b,y,cl,s,l,r,mid,le,ri;
bool f;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld%lld",&n,&q);
		x[0]=-1e16;x[n+1]=1e16;
		for(int j=1;j<=n;j++){
			scanf("%lld",&a[j]);
		}
		for(int j=1;j<=n;j++){
			scanf("%lld",&x[j]);
		}
		for(int j=1;j<=q;j++){
			scanf("%lld%lld%lld",&b,&y,&cl);
			s=y;
			f=1;
			l=0;r=n+1;
			while(l<r){
				mid=l+((r-l+1)>>1);
				if(x[mid]<=y) l=mid;
				else r=mid-1;
			}
			le=l;
			l=0;r=n+1;
			while(l<r){
				mid=l+((r-l)>>1);
				if(x[mid]>=y) r=mid;
				else l=mid+1;
			}
			ri=l;		
			while(cl>0){
				if(f==1){
					if(x[ri]-s>cl){
						break;
					}
					cl-=(x[ri]-s);
					if(b>=a[ri]){
						b+=a[ri];
						s=x[ri];
						ri++;
						
					}else{
						s=x[ri];
						f=0;
						if(a[le]>b) break;
					}
				}else{
					if(s-x[le]>cl) break;
					cl-=(s-x[le]);
					if(b>=a[le]){
						b+=a[le];
						s=x[le];
						le--;
						
					}else{
						s=x[le];
						f=1;
						if(a[ri]>b) break;
					}					
				}	
			}
			printf("%lld ",b);
		}
		putchar('\n');	
	}

	return 0;
} 
