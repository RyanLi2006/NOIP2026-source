#include<bits/stdc++.h>
using namespace std;
const int N=6e5;
int c,t;
long long a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		int tot=1;
		if(c<=17&&c>=15){
			while(q--){
				long long b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				long long now=y,res=b,tim=0;
				for(int i=1;i<=n;i++){
					tim+=x[i]-now;
					if(tim>r){
						break;
					}
					now=x[i];
					if(res>=a[i]){
						res+=a[i];
					}else{
						break;
					}
				}
				printf("%lld ",res);
				
			}
			
		}
		
		
		printf("\n");
	}
	return 0;
}