#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,pos[600005],atk[600005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&atk[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&pos[i]);
		pos[0]=-1000000100,pos[n+1]=1000000100;
		atk[0]=0,atk[n+1]=0;
		for(int i=1,L=0,R=n+1,dir=1;i<=q;i++){
			long long b,y,r,repeat=0;
			L=0,R=n+1,dir=1;
			scanf("%lld%lld%lld",&b,&y,&r);
			while(L+1<R){
				int mid=(L+R)/2;
//				printf("%d-%d-%d\n",L,mid,R);
				if(pos[mid]>y)R=mid;
				else L=mid;
			}
//			if(pos[1]>y)L=0,R=1;
//			if(pos[n]<y)L=n,R=n+1;
			while(r>=0&&L>=0&&R<=n+1&&repeat<=3){
//				printf("check");
				repeat++;
				if(dir){
//					printf("enermy:%lld atk:%lld brave:%lld time:%lld\n",pos[R],atk[R],y,r);
					r-=pos[R]-y;
					if(r>=0 && R<=n+1){
						if(b>=atk[R]){
							y=pos[R],b+=atk[R],repeat=0,R++;
						}else {
							dir=!dir,r-=abs(pos[R]-y);
						}
					}
				}else{
//					printf("enermy:%lld atk:%lld brave:%lld time:%lld\n",pos[L],atk[L],y,r);
					r-=y-pos[L];
					if(r>=0 && L>=0){
						if(b>=atk[L]){
							b+=atk[L],repeat=0,y=pos[L],L--;
						}else {
							dir=!dir,r-=abs(y-pos[L]);
						}
					}
				}
			}printf("%lld ",b);
		}printf("\n");
	}
	return 0;
}