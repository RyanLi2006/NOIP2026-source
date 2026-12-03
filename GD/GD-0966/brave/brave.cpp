#include<bits/stdc++.h>
using namespace std;
long long c,t,zzz,wz;
bool zf=1;//1为正方向，0为负方向 
long long g(bool h){
	if(h) return 1;
	return -1;
}
long long n,q,x[600010],a[600010],b[600010],y[600010],r[600010];
bool v[600010];//怪物死了吗 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(b,0,sizeof(b));
		memset(y,0,sizeof(y));
		memset(r,0,sizeof(r));
		scanf("%lld%lld",&n,&q);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(long long i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(long long i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
		}
		for(long long j=1;j<=q;j++){
			zf=1;
			zzz=b[j];
			wz=y[j];
			memset(v,0,sizeof(v));
			 if(y[j]<x[1]){
				if(a[1]>zzz){
					
				}else{
					int l=0;
					while(1){
						l++;
						if(l>n){
							break;
						}
						r[j]=r[j]-(x[l]-wz);
						if(r[j]<0) break;
						wz=x[l];
						if(a[l]>zzz){
							break;
						}else{
							zzz=zzz+a[l];
						}
					}
				}
				printf("%lld ",zzz);
			}
			else{
				if(y[j]>x[n]){
					
				}
				else{
				wz=y[j];
				int l;
				for(int i=1;i<=n;i++){
					if(x[i]>wz){
						l=i;
						r[j]=r[j]-(x[l]-wz);
						break;
					}
				}
				int k[2];
				if(r[j]>=0)
				while(1){
						wz=x[l];
						if(!v[l]){
							if(k[1]==1 and k[0]==1){
								break;
							}
							if(zzz>=a[l]){
								v[l]=1;
								zzz=zzz+a[l];
								k[0]=0;
								k[1]=0;
							}else{
								k[zf]=1;
								zf=!zf;
							}
						}
						l=l+g(zf);
						if(l>n or l<1){
							break;
						}
						if(zf)
						r[j]=r[j]-(x[l]-wz);
						else r[j]=r[j]-(wz-x[l]);
						if(r[j]<0) break;
					}
				}
				printf("%lld ",zzz);
			}
		}
		puts("");
	}
	return 0;
}
