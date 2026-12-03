#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[501000],x[501000],b,y,r;
struct nd{
	long long dis_wzh,fm_wzh,to_wzh;
} posi[501000];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			posi[i].fm_wzh=i-1;
			posi[i].to_wzh=i+1;
		}
		for(int i=1;i<n;i++) posi[i].dis_wzh=x[i+1]-x[i];
		while(q--){
			long long adding=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			long long pos=lower_bound(x+1,x+1+n,y)-x-1;
			bool fx=1;
			for(int i=1;i<=n;i++){
				posi[i].fm_wzh=i-1;
				posi[i].to_wzh=i+1;
			}
			posi[n].dis_wzh=0;
			if(pos==n&&y>x[pos]){
				printf("%lld ",b);
				continue;
			}
			if(r>=x[pos+1]-y){
				r-=(x[pos+1]-y);
				pos++;
				if(b>=a[pos]){
					b+=a[pos];
					posi[pos-1].dis_wzh+=posi[pos].dis_wzh;
					posi[pos-1].to_wzh=pos+1;
					posi[pos+1].fm_wzh=pos-1;
				}
				else fx=0;
			}
			else{
				printf("%lld ",b);
				continue;
			}
			while(1){
				if(fx){
					if(r>=posi[pos].dis_wzh){
						r-=posi[pos].dis_wzh;
						pos=posi[pos].to_wzh;
					}
					else{
						printf("%lld ",b);
						break;
					}
					if(b>=a[pos]){
						b+=a[pos];
						posi[posi[pos].fm_wzh].dis_wzh+=posi[pos].dis_wzh;
						posi[posi[pos].fm_wzh].to_wzh=pos+1;
						posi[pos+1].fm_wzh=posi[pos].fm_wzh;
						adding=0;
					}
					else{
						fx=0;
						adding++;
					}
				}
				else{
					if(r>=posi[posi[pos].fm_wzh].dis_wzh){
						r-=posi[posi[pos].fm_wzh].dis_wzh;
						pos=posi[pos].fm_wzh;
					}
					else{
						printf("%lld ",b);
						break;
					}
					if(b>=a[pos]){
						b+=a[pos];
						posi[posi[pos].fm_wzh].dis_wzh+=posi[pos].dis_wzh;
						posi[posi[pos].fm_wzh].to_wzh=pos+1;
						posi[pos+1].fm_wzh=posi[pos].fm_wzh;
						adding=0;
					}
					else{
						fx=1;
						adding++;
					}
				}
				if(adding==2){
					printf("%lld ",b);
					break;
				}
				if((fx&&pos>=n)||((!fx)&&pos<=0)){
					printf("%lld ",b);
					break;
				}
			}
		}
		printf("\n");
	}
}
/*
0 1
3 6
30 2 30
27 999999999 4000000001
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2

*/
