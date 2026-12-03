#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,g,h,r;
struct node{
	long long w,z;
}x[700100];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){scanf("%lld",&x[i].z);}
		for(int i=1;i<=n;i++){scanf("%lld",&x[i].w);}
		for(int i=1;i<=q;i++){
			long long cnt=0,qd,t=1;
			scanf("%lld%lld%lld",&g,&h,&r);
			for(long long i=1;h>x[i].w;i++){cnt=i;}
			qd=cnt;cnt++;
			r+=h-x[cnt].w;
			if(r>-1&&g>=x[cnt].z){g+=x[cnt].z;}
			else t=0;
			while(r>-1&&(qd>=x[1].w||t)&&cnt<=x[n].w){
				if(t){
					cnt++;
					r-=(x[cnt].w-x[cnt-1].w);
					if(r<0){break;}
					if(g>=x[cnt].z){g+=x[cnt].z;}
					else t=0;
				}
				else{
					r+=x[qd].w-x[cnt].w;
					if(r<0){break;}
					if(g>=x[qd].z){g+=x[qd].z;}
					else{break;}
					cnt=qd;qd--;
				}
			}
			printf("%lld ",g);
		}
		printf("\n");
	}
} 
