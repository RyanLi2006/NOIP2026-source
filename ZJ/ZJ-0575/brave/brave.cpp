#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],now[500005],k,op;
long long sum;
bool f;
struct braver{
	int y,num;
	long long b,r;
}z[500005];
bool cmpy(braver u,braver v){
	return u.y<v.y;
}
bool cmpn(braver u,braver v){
	return u.num<v.num;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
			now[i]=0;
		}
		for(int i=1;i<=q;i++){
			scanf("%lld%d%lld",&z[i].b,&z[i].y,&z[i].r);
			z[i].num=i;
		}
		sort(z+1,z+1+q,cmpy);
//		for(int i=1;i<=q;i++) printf("%d %lld %lld %d\n",z[i].y,z[i].b,z[i].r,z[i].num);
		k=1;
		for(int i=1;i<=q;i++){
			int j=k;
			sum=0;
			f=1;
			op=1;
			while(j>=1&&j<=n&&sum<=z[i].r){
				if(x[j]<=z[i].y&&f==1){
					k=j;
					j+=op;
				}else{
					f=0;
					if(sum+abs(z[i].y-x[j])>z[i].r) break;
					if(now[j]!=i){
						if(z[i].b>=a[j]){
							z[i].b+=a[j];
							now[j]=i;
						}else{
							op=-op;
							if(z[i].b<a[j+op]) break;
						}
					}
					sum+=abs(z[i].y-x[j]);
					z[i].y=x[j];
					j+=op;
				}
//				printf("%d %d %d %lld %lld %lld\n",j,x[j],z[i].y,z[i].r,sum,z[i].b);
			}
		}
		sort(z+1,z+1+q,cmpn);
//		printf("a\n");
		for(int i=1;i<=q;i++) printf("%lld ",z[i].b);
		printf("\n");
	}
	return 0;
}
