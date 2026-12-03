#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long b,y,r;
struct A{
	long long a;
	long long x;
};
A cn[500005];
bool cmp(A X,A Y){
	return X.x<Y.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		memset(cn,0,sizeof(cn));
		for(int i=1;i<=n;i++) scanf("%lld",&cn[i].a);
		for(int i=1;i<=n;i++) scanf("%lld",&cn[i].x);
		sort(cn+1,cn+n+1,cmp);
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&r);
			int ii=1;
			for(;ii<=n;ii++){
				if(cn[ii].x>y){
					ii--;
					break;
				}
			}
			int jj=ii+1;
			r-=cn[jj].x-y;
			if(cn[jj].a<=b && r>=0) b+=cn[jj].a,jj++;
			else{
				r-=cn[jj].x-cn[ii].x;
				while(ii>=0 && r>=0){
				    r-=cn[ii].x-cn[ii+1].x;
					if(cn[ii].a<=b && r>=0) b+=cn[ii].a,ii--;
					else break;
				}
				r-=cn[jj].x-cn[ii].x;
			}
			while(ii>=0 && jj<=n && r>=0){
				while(jj<=n && r>=0){
				    r-=cn[jj].x-cn[jj-1].x;
					if(cn[jj].a<=b && r>=0) b+=cn[jj].a,jj++;
					else break;
					
				}
				r-=cn[jj].x-cn[ii].x;
				if(jj>n || r<=0) break;
				while(ii>=0 && r>=0){
				    r-=cn[ii].x-cn[ii+1].x;
					if(cn[ii].a<=b && r>=0) b+=cn[ii].a,ii--;
					else break;
				}
				r-=cn[jj].x-cn[ii].x;
				if(ii<0 || r<=0) break;
				
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
