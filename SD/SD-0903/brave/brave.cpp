#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500010],x[500010],b,y,r,ly,lx,now=0,ld=0;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int j=1;j<=n;j++){
			scanf("%lld",&x[j]);
		}
		while(q--){
			cin>>b>>y>>r;now=0;ld=0;
			long long l=1,rr=n;
			while(l<=rr){ 
				long long mid=(l+rr)/2;
				if(x[mid]<=y){
					l=mid+1;
				}else{
					rr=mid-1;
				}
			}
			lx=l-1;ly=l;
			while(lx>=0&&ly<=n){
				while(ly<=n){
					if(a[ly]<=b&&now+abs(x[ly]-y)<=r){
						b+=a[ly];now+=abs(x[ly]-y);y=x[ly];
						ly++;
					}else{
						if(a[ly]>b){
							ld++;
						}
						break;
					}
				}now+=abs(x[ly]-y);
				if(ld==2||lx==0||ly>n||now+abs(x[ly]-x[lx])>r){
					break;
				}else{
					now+=abs(x[ly]-x[lx]);
					y=x[lx];
				}
				while(lx>=1){
					if(a[lx]<=b&&now+abs(x[lx]-y)<=r){
						b+=a[lx];now+=abs(x[lx]-y);y=x[lx];
						lx--;
					}else{
						if(a[lx]>b){
							ld++;
						}
						break;
					}
				}now+=abs(x[lx]-y);
				if(ld==2||lx==0||ly>n||now+abs(x[ly]-x[lx])>r)break;
				else{
					now+=abs(x[ly]-x[lx]);
					y=x[ly];
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
} 
