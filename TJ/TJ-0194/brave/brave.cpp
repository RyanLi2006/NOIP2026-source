#include<bits/stdc++.h>
using namespace std;
int c , t ;
long long n , q , a[500005] , x[500005] ;
void solveC(){
	while(t--){
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			long long b , y , r ;
			scanf("%lld %lld %lld",&b,&y,&r);
			int id=upper_bound(x+1,x+1+n,y+r)-x;
			for(int i=1;i<=id;i++){
				if(b>=a[i])b+=a[i];
				else break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	if(15<=c||c<=17){
		solveC();
		return 0;
	}
	while(t--){
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			long long b , y , r ;
			scanf("%lld %lld %lld",&b,&y,&r);
			long long R=upper_bound(x+1,x+1+n,y)-x ;
			long long L=R-1 ;
			long long con=1 , time=0 , cnt=0 ;
			bool flag=false ;
			// if(L==0)L=1;
			while(time<=r&&R<=n&&cnt<n){
				if(con==1){
					time+=x[R]-y;
					if(time>r)break;
					y=x[R];
					if(a[R]<=b)b+=a[R++],cnt++,flag=false;
					else{
						if(flag)break;
						else con=-1,flag=true;
					}
				}else{
					time+=y-x[L];
					if(time>r)break;
					y=x[L];
					if(a[L]<=b)b+=a[L--],cnt++,flag=false;
					else{
						if(flag)break;
						else con=1,flag=true;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}