#include<bits/stdc++.h>
using namespace std;
typedef long long intl;
intl c,t,n,q,atk[500005],x[500005],atkb,curx,curi,r,dir,fail,ll,lr;
intl find(intl curx){
	int l=1,r=n,mid;
	while(l<=r){
		mid=(l+r)/2;
		if(x[mid]>curx)r=mid;
		else if(x[mid]<curx)l=mid;
		if(r-l==1&&x[l]<curx&&x[r]>curx)break;
	}
	return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(intl i=1;i<=n;i++)scanf("%lld",atk+i);
		for(intl i=1;i<=n;i++)scanf("%lld",x+i);
		while(q--){
			scanf("%lld%lld%lld",&atkb,&curx,&r);
			dir=1,fail=0;
			if(curx>x[n]){
				printf("%lld ",atkb);
				continue;
			}
			else if(curx<x[1])curi=1,r-=x[1]-curx,ll=0,lr=1;
			else curi=find(curx),r-=x[curi]-curx,ll=curi-1,lr=curi;
			while(r>=0){
				curx=x[curi];
				if(atkb>=atk[curi]){
					atkb+=atk[curi],fail=0;
					if(curi==ll)ll--;
					if(curi==lr)lr++;
				}
				else{
					dir*=-1,fail++;
				}
				if(fail==2)break;
				if(dir==1)curi=lr,r-=x[lr]-curx;
				else curi=ll,r-=-1*(x[ll]-curx);
				if(curi>n||curi<1)break;
			}
			printf("%lld ",atkb);
		}
		printf("\n");
	}
	return 0; 
}
