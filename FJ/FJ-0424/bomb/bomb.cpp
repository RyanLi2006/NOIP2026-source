#include<stdio.h>
#include<iostream>
using namespace std;
long long c,t,n,q,a[200005],b[200005],u,v,mnn,w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld%lld",&n,&q);
		for(int j=1;j<=n;j++){
			scanf("%lld%lld",&a[j],&b[j]);
		}
		mnn=a[1];
		for(int j=2;j<=n;j++){
			mnn=min(a[j],mnn); 
		}
		for(int j=1;j<=n-1;j++){
			scanf("%lld%lld",&u,&v);
		}
		for(int j=1;j<=q;j++){
			scanf("%lld%lld",&w,&r);
			if(w+r+1>=n){
				printf("0\n");
				continue;
			}else{
				printf("%lld\n",mnn);
			}
		}
	}
	return 0;
}
