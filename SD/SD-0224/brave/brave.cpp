#include<algorithm>
#include<iostream>
#include<cstring>
#include<cstdio>
using namespace std;
int c,T,n,q,lm,rm,y,nxt;
long long rj,d,b;
int a[500010],x[500010];
bool turn;
void out(long long x){
	if(x>=10)out(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=0;i<n;i++)scanf("%d",&a[i]);
		for(int i=0;i<n;i++)scanf("%d",&x[i]);
		for(int i=0;i<q;i++){
			scanf("%lld%d%lld",&b,&y,&rj);
			turn=1;
//			printf("%d %d %lld\n",b,y,rj);
			rm=lower_bound(x,x+n,y)-x;
			lm=rm-1;
			while(lm>=0||rm<n){
//			printf("%d %d ",lm,rm);
				if(lm>=0&&rm<n&&b<a[lm]&&b<a[rm])break;
				if(turn){
					if(rm>=n)break;
					nxt=rm;
				}
				else{
					if(lm<0)break;
					nxt=lm;
				}
//				printf("%d ",abs(y-x[nxt]));
//				printf("%lld %d\n",r,(r<0));
//				printf("%lld %lld %d\n",rj,d,(rj>d));
				rj-=abs(y-x[nxt]);
				if(rj<0)break;
				y=x[nxt];
				if(b>=a[nxt]){
					b+=a[nxt];
					if(turn)rm++;
					else lm--;
				}
				else{
					turn=!turn;
				}
			}
			out(b);
			putchar(' ');
//			printf("%lld ",b);
		}
		putchar('\n');
	}
	return 0;
}

