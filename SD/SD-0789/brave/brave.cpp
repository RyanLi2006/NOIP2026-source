#include<bits/stdc++.h>
using namespace std;
int a[310005],x[310005];
//int npv(int u){
//	return u;
//}
int va[6205];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	int cccc1cccc,tttt1tttt;
	scanf("%d%d",&cccc1cccc,&tttt1tttt);
	while(tttt1tttt--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)scanf("%d",&x[i]); 
		long long v;
		int ps,pd;
//		if(cccc1cccc<10){
			while(q--){
				scanf("%d%d%lld",&pd,&ps,&v);
				for(int i=0;i<=6000;i++)va[i]=0;
				for(int i=1;i<=n;i++)if(x[i]<=3000)if(x[i]>=-3000)va[x[i]+3000]=a[i];
//				int gw=0; 
				int jl=1;
				while(v--){
					if(pd<va[ps+3000]){
						jl=-jl;
					}
					else pd+=va[ps+3000],va[ps+3000]=0;
					ps+=jl;
				}
				printf("%d ",pd);
			}
//		}
	}
	return 0;
}
