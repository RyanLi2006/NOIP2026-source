#include<stdio.h>
#include<algorithm>
#include<iostream>
using namespace std;
long long c,t,n,q,a[500005],b[500005],bb[500005],x[500005],xx[500005];
long long g,y,r,yy,fx,yyy;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld%lld",&n,&q);
		for(int j=1;j<=n;j++){
			scanf("%lld",&a[j]);
			b[j]=a[j]+b[j-1];
		    if(j==1){
		    	bb[j]=a[j];
			}else{
			    if(a[1]+b[j-1]>=a[j]){
			    	bb[j]=bb[j-1];
				}else{
					bb[j]=a[j]-b[j-1];
				}
			}	
		}
		for(int j=1;j<=n;j++){
            scanf("%lld",&x[j]);
            xx[x[j]]=j;
		}
		for(int j=1;j<=q;j++){
			scanf("%lld%lld%lld",&g,&y,&r);
			yy=upper_bound(x+1,x+n+1,y)-x;
			if(yy>n){
				printf("%lld ",g);
				continue;
			}else if(yy==1){
				yy=upper_bound(bb+1,bb+n+1,g)-bb;
				if(yy>n){
					yy=upper_bound(xx+1,xx+n+1,y+r)-xx;
					printf("%lld ",g+b[min(n,yy-1)]);
				}else{
					printf("%lld ",g+b[min(yy-1,upper_bound(xx+1,xx+n+1,y+r)-xx-1)]);
				}
				continue;
			}else{
				fx=1;
			    while(r){
			    	if(fx==1){
			    		if(y==x[n]||x[yy]-y>r){
			    			r=0;
						}else{
							r-=(x[yy]-y);
							y=x[yy];
							if(g>=a[yy]){
								g+=a[yy];
								yy++;
							}else{
								fx=0;
								yy--;
							}
						}
					}else{
						if(y==x[1]||y-x[yy]>r){
			    			r=0;
						}else{
							r-=(y-x[yy]);
							y=x[yy];
							if(g>=a[yy]){
								g+=a[yy];
								yy--;
							}else{
								fx=1;
								yy++;
                            } 
						}
					}
				} 
				printf("%lld ",g);
			}
		}
		for(int j=1;j<=n;j++){
			xx[x[j]]=0;
			a[j]=0;
			b[j]=0;
			bb[j]=0;
			x[j]=0;
		}
		printf("\n") ;
	}
	return 0;
} 
