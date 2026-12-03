#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1010;
int n,q,a[N],s[N],T,x[N],b,R,y,c;
int find(int y){
	if(y<x[1]) return 1;
	if(y>x[n]) return n+1;
	int l=0,r=n,mid;
	while(l<=r){
		mid=l+r>>1;
		if(x[mid]<y) l=mid+1;
		else r=mid-1;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	for(int j=1;j<=T;j++){
		scanf("%lld%lld",&n,&q);
		s[0]=0;	
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&R);
			//printf("%lld\n",find(y));
			int l=find(y),r=l,l0=l,r0=r;
			R-=x[r]-y;
			if(R<0||y>x[n]||(y<x[1]&&b<a[1])||(b<a[r]&&b<a[r-1])){
				printf("%lld ",b);
				continue;
			}
			for(int i=1;i<=n;i++){
				//printf("a %lld %lld %lld\n",i,l,r);
				if(b<a[r]){
					l--,l0--,r--,r0--,R-=x[r+1]-x[r];
					if(R<0){
						l++;
						break;
					}
				}else{
					while(b+s[r]-s[l-1]>=a[r+1]&&r<n) r++;
					//r--;
					if(r==r0){ 
						break;
					}else if(R<=x[r]-x[l]){
						int p=find(x[l]+R);
						if(x[p]-x[l]>R) p--;
						r=max(r0,p);
						//printf("%lld\n",p);
						break;
					}else
						R-=x[r]-x[l];
					if(r==n){
						//printf("%lld ",b+s[r]-s[l-1]);
						break;
					}
				}
				//printf("b %lld %lld %lld\n",i,l,r);
				while(b+s[r]-s[l-1]>=a[l-1]&&l>1) l--;
				//l++;
				if(l==l0){
					break;
				}else if(R<=x[r]-x[l]){
					int p=find(x[r]-R);
					//if(x[r]-x[p]>R) p++;
					l=min(l0,p);
					//printf("%lld\n",p);
					break;
				}else
					R-=x[r]-x[l];
				if(l==1){
					//printf("%lld ",b+s[r]-s[l-1]);
					break;
				}
				r0=r,l0=l;
			}
			printf("%lld ",b+s[r]-s[l-1]);
		}
		printf("\n");
	}
	return 0;
}
