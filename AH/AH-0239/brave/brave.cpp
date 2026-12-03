#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005],f[500005],h[50000005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,qq;
		scanf("%d%d",&n,&qq);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		while(qq--){
			memset(f,0,sizeof(f));
			long long d,y,r,now,z=0;
			scanf("%lld%lld%lld",&d,&y,&r);
			if(y>x[n]){
				printf("%lld ",d); continue;
			}
			now=y;
			long long mon;
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					mon=i; break;
				}
			}
			x[n+1]=0x3f3f3f3f3f;
			bool q=1;//q表示勇者的方向，1正，0负
			while(r>0){
				r-=abs(x[mon]-now);
				if(r<0) break;
				if(f[mon]){
					mon--; continue;
				}//判断该mon是否已被打败
				if(a[mon]<=d){
					d+=a[mon]; f[mon]=1; now=x[mon];
					h[++z]=mon;
					if(q) mon++;
					else mon--;
				}
				else{
					q=!q; now=x[mon];
					h[++z]=mon;
					if(q) mon++;
					else mon--;
				}
				if(h[z]==h[z-2]&&h[z-1]==h[z-3]) break;
			}
			printf("%lld ",d);
		}
		printf("\n");
	}
	return 0;
}
