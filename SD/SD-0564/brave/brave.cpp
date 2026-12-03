#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,r;
struct node{
	int a,x,vis,tql;
}mst[520000];
void csh(){
	for(int i=1;i<=n;i++){
		mst[i].vis=0;
		mst[i].tql=0;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&mst[i].a);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&mst[i].x);
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);csh();
			if(r<=1000){
				int cx=1;
				while(r){y+=cx;
					for(int i=1;i<=n;i++){
						if(mst[i].x==y&&mst[i].vis==0){
							if(mst[i].a<=b){
								b+=mst[i].a;
								mst[i].vis=1;
							}else{
								cx*=(-1);
							}
						}
						if(mst[i].x>y) break;
					}
					
					r--;
				}
				printf("%lld ",b);
				continue;
			}
			
			int st;
			if(y<mst[1].x) st=0;
			if(y>mst[n].x) st=n+1;
			for(int i=1;i<=n;i++){
				if(mst[i].x>=y&&mst[i-1].x<y){
					st=i;
					break;
				}
			}
			
			int cx=1;//printf("a %lld %lld %lld\n",st,mst[n].x,y);
			while(st>=0&&st<=n){
				if(mst[st].vis){
					if(cx==1){
						while(mst[st].vis){
							st++;
						}
					}else{
						while(mst[st].vis){
							st--;
						}
					}
				}
				if(mst[st].tql>=n+2){
					break;
				}
				if(r>=max(mst[st].x-y,y-mst[st].x)){
					
					mst[st].tql++;
					r-=max(mst[st].x-y,y-mst[st].x);//cout<<'r'<<r<<endl;
					if(mst[st].a<=b){
						b+=mst[st].a;
						mst[st].vis=1;
						y=mst[st].x;
						st+=1*cx;
					}else{
						cx*=(-1);
						y=mst[st].x;
						st--;
					}
					
				}else{
					break;
				}
				if(r==0)break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
