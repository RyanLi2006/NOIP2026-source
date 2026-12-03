#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b;
long long ans;
long long g(long long x,long long y){
	if(x%y==0) return y;
	if(y==0) return x;
	return g(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	scanf("%lld%lld",&c,&t);
	if(c==10||c==11||c==12){
		while(t--){
			scanf("%lld%lld",&a,&b);
			printf("%lld\n",a*b);
		}
		return 0;
	}//特殊性质A
	if(c>=1&&c<=9){
		while(t--){
			scanf("%lld%lld",&a,&b);
			ans=0x3f3f3f3f3f3f3f3f;
			for(long long i=0;i<=(long long)2*abs(a-b);i++){
				ans=min(ans,(a+i)*(b+i)/g(a+i,b+i));
			}
			printf("%lld\n",ans);
		}
		//不难发现 gcd(a+x,b+x)周期性变化 T=abs(a-b) 
		return 0;
	} //小规模数据 
	if(c>=13&&c<=15){
		while(t--){
			scanf("%lld%lld",&a,&b);
			ans=0x3f3f3f3f3f3f3f3f;
			for(long long i=0;i<=(long long)2*abs(a-b);i++){
				ans=min(ans,(a+i)*(b+i)/g(a+i,b+i));
			}
			printf("%lld\n",ans);
		}
		return 0;
	}//特殊性质B 
	if(c>=16&&c<=18){
		while(t--){
			scanf("%lld%lld",&a,&b);
			ans=0x3f3f3f3f3f3f3f3f;
			long long p=abs(a-b);
			if(p>min(a,b)) p-=min(a,b);
			else p=p*2-min(a,b);
			ans=min(a*b,(a+p)*(b+p)/abs(a-b));
			printf("%lld\n",ans);
		}
		return 0;
	}//特殊性质C 15 
	while(t--){
		scanf("%lld%lld",&a,&b);
		ans=0x3f3f3f3f3f3f3f3f;
		for(long long i=0;i<=(long long)2*abs(a-b);i++){
			ans=min(ans,(a+i)*(b+i)/g(a+i,b+i));
		}
		printf("%lld\n",ans);
	}//90pts
	return 0;
}
