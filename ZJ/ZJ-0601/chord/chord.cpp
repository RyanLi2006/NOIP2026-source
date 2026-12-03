#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ans,k;
long long gcd(long long x,long long y){
	long long ta=x,tb=y;
	while(ta>0){
		if(ta<tb)swap(ta,tb);
		ta=ta%tb;
	}
	return x*y/tb;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		if(a==b){
			ans=a;
		}
		else{
			ans=gcd(a,b);
			k=a/b;
			for(long long x=2;x<=k;x++){
				if((a-x*b)%(x-1)==0)ans=min(ans,a+(a-x*b)/(x-1));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
