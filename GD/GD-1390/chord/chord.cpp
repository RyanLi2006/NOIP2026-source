#include<bits/stdc++.h>
using namespace std;
long long up(long long x,long long y){
	long long res=x/y;
	if(x-res*y>0)return res+1;
	else return res;
}
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	long long a,b,x,ans;
	while(t--){
		scanf("%lld%lld",&a,&b);
		x=abs(a-b);
		ans=a*b/gcd(a,b);
		for(long long i=1;i*i<=x;i++){
			if(x%i==0){
				ans=min(ans,up(a,i)*up(b,i)*i);
				if(x/i!=i){
					ans=min(ans,up(a,x/i)*up(b,x/i)*(x/i));
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
/*big#Surprise@26*/
