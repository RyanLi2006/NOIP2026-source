#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q;
long long a[500005],x[500005];
long long b,y,r;
long long ti,pos,lp,rp;
bool d;
bool ok;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&r);
			ok=0;
			pos=lower_bound(x+1,x+1+n,y)-x;
			ti=x[pos]-y;
			if(ti>r||pos>n){
				printf("%lld ",b);
				continue;
			}
			if(b>=a[pos]){
				b+=a[pos];
				lp=rp=pos;
				d=1;
			}
			else{
				ti+=(x[pos]-x[pos-1]);
				pos--;
				if(ti>r||pos<1){
					printf("%lld ",b);
					continue;
				}
				if(b>=a[pos]){
					b+=a[pos];
					lp=rp=pos;
					d=0;
				}
				else{
					printf("%lld ",b);
					continue;
				}
			}
			
	//		
			while(true){
				if(d==1){
					pos++;
					ti+=(x[pos]-x[pos-1]);
					if(ti>r||pos>n){
						printf("%lld ",b);
						break;
					}
					
					if(b>=a[pos]){
						ok=0;
						b+=a[pos];
						rp=pos;
					}
					else{
						ti+=(x[pos]-x[lp]);
						if(ok||ti>r){
							printf("%lld ",b);
							break;
						}
						pos=lp;
						d=0;
						ok=1;
					}
				}
				else{
					pos--;
					ti+=(x[pos+1]-x[pos]);
					if(ti>r||pos<1){
						printf("%lld ",b);
						break;
					}
					
					if(b>=a[pos]){
						ok=0;
						b+=a[pos];
						lp=pos;
					}
					else{
						ti+=(x[rp]-x[pos]);
						if(ok||ti>r){
							printf("%lld ",b);
							break;
						}
						pos=rp;
						d=1;
						ok=1;
					}
				}
			}
			
		}
		printf("\n");
	}
	
	return 0;
}
