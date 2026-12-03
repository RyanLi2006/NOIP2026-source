#include<bits/stdc++.h>
using namespace std;
int C,T;
long long gcd(long long a,long long b){
	if(a==1)return 1;
	if(a%b==0)return b;
	else return gcd(b,a%b);
}
void work(){
	scanf("%d%d",&C,&T);
	while(T--){
		long long x,y;
		scanf("%lld%lld",&x,&y);
		if(x<y){
			long long t=y;
			y=x;
			x=t;
		}
		if(x==y||x%y==0){
			printf("%lld\n",x);
			continue;
		}
		if(x-1==y){
			printf("%lld\n",x*y);
			continue;
		}
		long long ans=100000000000000000000; 
		long long gm=1;
		for(long long i=1;i<=x-y;i+=gm){
			long long g=gcd(x+i,y+i);
			gm=max(gm,g);
			//gm*=2;
			ans=min(ans,(x+i)*(y+i)/g);
			if((x+i)%(y+i)==0){
				ans=(x+i)*(y+i)/g;
				break;
			}
			
		}
		printf("%lld\n",ans);
	}
}
 int main(){
 	freopen("chord.in","r",stdin);
 	freopen("chord.out","w",stdout);
 	work();
 	return 0;
 }
