#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int C,t,n,q,b,y,r,a[N],c[N],x[N];
#undef int
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	#define int long long
	scanf("%lld%lld",&C,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
			while(q--){
				scanf("%lld%lld%lld",&b,&y,&r);
				for(int i=1;i<=n;i++)c[i]=0;
				int L=n,R=n+1,ans=b,f=0;
				for(int i=1;i<=n;i++){
					if(x[i]>y){
						R=i;L=i-1;
						break;
					}
				}
				if(R==n+1){printf("%lld ",ans);continue;}
				r-=x[R]-y;
				while(r>=0){
					if(f==0){
						if(ans>=a[R]){
							ans+=a[R];R++;
							if(R>n)break;
							r-=x[R]-x[R-1];
						}else{
							f=1,r-=x[R]-x[L];c[R]++;
							if(c[R]>=2)break;
						}
					}else{
						if(ans>=a[L]){
							ans+=a[L];L--;
							if(L<1)break;
							r-=x[L+1]-x[L];	
						}else{
							f=0,r-=x[R]-x[L];c[L]++;
							if(c[L]>=2)break;
						}
					}
				}
				printf("%lld ",ans);
			}
			printf("\n");
	}
	return 0;
}