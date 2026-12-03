#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[600005],pos[600005],c[600005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,_;
	scanf("%lld %lld",&C,&_);
	while(_--){
		int n,q;
		scanf("%lld %lld",&n,&q);
		for(int i=1; i<=n; i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1; i<=n; i++){
			scanf("%lld",&pos[i]);
		}
		pos[0]=INT_MIN;
		while(q--){
			int b,y,r;
			scanf("%lld %lld %lld",&b,&y,&r);
			if(y>pos[n]){
				printf("%lld",b);
				if(q>=1) printf(" ");
				continue;
			}
//			continue; 
			int way=1,id=n+1;
			for(int i=1; i<=n; i++){
				if(pos[i]>=y&&pos[i-1]<=y){
					id=i;
					break;
				}
			}
			for(int i=1; i<=n; i++) c[i]=a[i];
//			printf("%lld\n",id);
			r-=abs(pos[id]-y);
			y=pos[id];
			int cnt=0;
			bool f=0;
			while(r>=0){
//				printf("%lld\n",id);
				if(cnt>=n) break;
				if(c[id]<=b){
					b+=c[id];
					if(c[id]){
						f=0;
						cnt++;
					}
					c[id]=0;
//					f=0;
//					printf("move id-%lld %lld %lld\n",id,r,b);
				}else{
					way=-way;
					if(f) break;
					else f=1;
				}
				if(way==1){
					if(id<n){
						r-=(pos[id+1]-pos[id]);
						id++;
					}else{
						break;
					}
				}else{
					if(id>=2){
						r-=(pos[id]-pos[id-1]);
						id--;
					}else{
						break;
					}
				}
			}
			printf("%lld",b);
			if(q>=1) printf(" ");
		}	
		printf("\n");
		for(int i=0; i<=n; i++) a[i]=pos[i]=c[i]=0;
	}
	return 0;
}
