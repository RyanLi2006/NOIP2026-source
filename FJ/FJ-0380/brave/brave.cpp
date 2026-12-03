#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[666666];
int x[666666];
void rty(int t,int zb,int bb);
void ltz(int t,int zb,int bb){
	if(t<=0){
		for(int i=0;i<n;i++){
			if(x[i]==zb){
				if(a[i]<=bb){
					printf("%lld\n",bb+a[i]);
					return;
				}
			}
		}
		printf("%lld\n",bb);
		return;
	}
	else{for(int i=0;i<n;i++){
		if(x[i]==zb){
			if(a[i]<=bb){
				x[i]=1000000011;
				ltz(t-1,zb-1,bb+a[i]);
			}
			else rty(t-1,zb+1,bb);
			return;
		}
		else{
			ltz(t-1,zb-1,bb);
			return;
		}
	}} 
	return;
}
void rty(int t,int zb,int bb){
	if(t<=0){
		for(int i=0;i<n;i++){
			if(x[i]==zb){
				if(a[i]<=bb){
					printf("%lld\n",bb+a[i]);
					return;
				}
			}
		}
		printf("%lld\n",bb);
		return;
	}
	else{for(int i=0;i<n;i++){
		if(x[i]==zb){
			if(a[i]<=bb){
				x[i]=1000000011;
				rty(t-1,zb+1,bb+a[i]);
			}
			else ltz(t-1,zb-1,bb);
			return;
		}
		else{
			rty(t-1,zb+1,bb);
			return;
		}
	}}
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=0;i<n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=0;i<n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=0;i<q;i++){
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			rty(r-1,y+1,b);
		}
		for(int i=0;i<n;i++){
			x[i]=1000000011;
		}
	}
	return 0;
}




