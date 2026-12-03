#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
ll pos[N];
ll a[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	int c,T; scanf("%d%d",&c,&T);
	while(T--){
		int n,q; scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&pos[i]);
		}
		while(q--){
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y-pos[n]>0) printf("%lld ",b);
			else if(y<pos[1]){
				for(int i=1;i<=n;i++){
					ll cha=pos[i]-y;
					if(r<cha){
						break;
					}
					if(b<a[i]){
						break;
					}
					b+=a[i];
					r-=cha;
					y=pos[i];
				}
				printf("%lld ",b);
			}
		}
		printf("\n");
	}
	
	return 0;
}
