#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005],x[500005],b[500005],y[500005],r[500005];
struct node{
	int L;
	int R;
}mo[5000005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(i==1) mo[i].R=2;
			else if(i==n) mo[i].L=n-1;
			else{
				mo[i].L=i-1;
				mo[i].R=i+1;
			}
		}
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++) scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
		for(int i=1;i<=q;i++){
			int gong=b[i],time=r[i],now=0;
			bool det=true;
			int sum=n;
			for(int j=1;j<=n;j++){
				if(x[j]>y[i]){
					now=j;
					time-=(x[now]-y[i]);
					if(time<0) break;
					if(gong>=a[now]){
						gong+=a[now];
						mo[mo[now].R].L=mo[now].L;
						mo[mo[now].L].R=mo[now].R;
						sum--;
					}
					else{
						if(gong<a[mo[now].L]) break;
						det=!det;
					}
					break;
				}
			}
			while(time>=0&&sum>0){
				if(det){
					if(now==0) break;
					time-=(x[mo[now].R]-x[now]);
					if(time<0) break;
					now=mo[now].R;
					if(gong>=a[now]){
						gong+=a[now];
						mo[mo[now].R].L=mo[now].L;
						mo[mo[now].L].R=mo[now].R;
						sum--;
					}
					else{
						if(gong<a[mo[now].L]) break;
						det=!det;
					}
				}
				else{
					if(now==0) break;
					time-=(x[now]-x[mo[now].L]);
					if(time<0) break;
					now=mo[now].L;
					if(gong>=a[now]){
						gong+=a[now];
						mo[mo[now].R].L=mo[now].L;
						mo[mo[now].L].R=mo[now].R;
						sum--;
					}
					else{
						if(gong<a[mo[now].R]) break;
						det=!det;
					}
				}
			}
			printf("%lld ",gong);
		}
		printf("\n");
	}
	return 0;
}
