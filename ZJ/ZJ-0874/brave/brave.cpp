#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,b,y,r;
int a[500005],x[500005];
bool d=true;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++){
			scanf("%lld %lld %lld",&b,&y,&r);d=true;
			int it=lower_bound(x+1,x+n+1,y)-x;
			int L=it-1,R=it;
			for(;;){
				if(L==0&&d==false||R==n+1&&d==true||a[L]>b&&a[R]>b){
					printf("%lld ",b);break;
				}
				if(d){
					if(r>=x[R]-y){
						r-=(x[R]-y);
						y=x[R];
						if(b>=a[R])b+=a[R++];
						else d=false;
					}
					else{
						printf("%lld ",b);break;
					}
				}
				else {
					if(r>=y-x[L]){
						r-=(y-x[L]);
						y=x[L];
						if(b>=a[L])b+=a[L--];
						else d=true;
					}
					else{
						printf("%lld ",b);break;
					}
				}
				if(L==0&&R==n+1||r==0){
					printf("%lld ",b);break;
				}
			}
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
