#include<bits/stdc++.h>
using namespace std;
//#define ll long long
const long long N=5e5+999,MX=1e18+1;
long long n,q,t;
struct dada{
	long long a,x;
}a[N];
long long b,y,rrr,fed,l,r;
long long lll[N],rr[N];
long long f(){
	l=0,r=n+1;
	long long al=0,ar=n+1,amid,aans=-1;
	while(al<=ar){
		amid=al+ar>>1;
		if(a[amid].x<y){
			aans=amid;
			al=amid+1;
		}else{
			ar=amid-1;
		}
	}
	l=aans,r=aans+1;
	for(int i=1;i<=rrr;i++){
		if((y>a[n].x&&fed==1)||(y<a[1].x&&fed==-1))break;
		if(b<a[l].a&&b<a[r].a)break;
		if(fed==1){
			rrr-=a[r].x-y-1;
			y=a[r].x;
		}if(fed==-1){
			rrr-=y-a[l].x-1;
			y=a[l].x;
		}
		if(i>rrr)break;
		//printf("t=%d rrr=%d i=%d y=%d b=%d 	",t,rrr,i,y,b);
		//y+=fed;
		if(y==a[l].x){
			//fed==-1
			if(b>=a[l].a){
				b+=a[l].a;
				l=lll[l];
				rr[l]=r;
			}else{
				fed*=-1;
			}
		}
		if(y==a[r].x){
			//fed==1
			if(b>=a[r].a){
				b+=a[r].a;
				r=rr[r];
				lll[r]=l;
			}else{
				fed*=-1;
			}
		}//printf("fed=%d b=%d  \n",fed,b);
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c;
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].a);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].x);
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&rrr);
			for(int i=1;i<=n;i++){
				//vis[i]=0;
				lll[i]=i-1,rr[i]=i+1;
			}
			fed=1;
			a[0].x=-MX,a[n+1].x=MX;
			if(q!=0)printf("%lld ",f());
			else printf("%lld",f());
		}printf("\n");
	}
	return 0;
} 
