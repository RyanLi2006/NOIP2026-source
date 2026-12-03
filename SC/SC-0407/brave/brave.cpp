#include <bits/stdc++.h>
using namespace std;
struct node {
	long long sh,wz;
}a[500005];
long long b[20000005];
long long di[20000005];
bool cmp(node x,node y){
	return x.wz<y.wz;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long cr,t;
	scanf("%lld%lld",&cr,&t);
	while(t--){
		memset(a,0,sizeof(a));
		long long g,c,ma=-1000000005,mi=1000000005;
		scanf("%lld%lld",&g,&c);
		for(long long i=1;i<=g;i++){
			scanf("%lld",&a[i].sh);
		}
		for(long long i=1;i<=g;i++){
			scanf("%lld",&a[i].wz);
			ma=a[i].wz>ma?a[i].wz:ma;
			mi=a[i].wz<mi?a[i].wz:mi;
		}
		sort(a+1,a+1+g,cmp);
		
		while(c--){
			memset(b,0,sizeof(b));
			memset(di,0,sizeof(di));
			for(long long i=1;i<=g;i++){
				b[a[i].wz]=a[i].sh;
			}
			long long gj,xy,sj;
			scanf("%lld%lld%lld",&gj,&xy,&sj);
			long long pd=1;
			
			for(long long i=1;i<=sj;i++){
				if(xy>ma and pd==1){
				
					break;	
				}
				if(xy<mi and pd==0){
				
					break; 
				}
				if(pd==1){
					if(gj>=b[xy+1]) {
						gj=gj+b[xy+1];
						xy=xy+1;
						b[xy]=0;
					}
					else{
						xy=xy+1;
						pd=0;
						di[xy]++;
					}
				}
				else{
					if(gj>=b[xy-1]) {
						xy=xy-1;
						gj=gj+b[xy];
						b[xy]=0;
					}
					else{
						xy=xy-1;
						pd=1;
						di[xy]++;
					}
				}
				if(di[xy]==2){
					break;
				}	
			}
			printf("%lld ",gj);
		}
		printf("\n");
	}
	return 0;
}