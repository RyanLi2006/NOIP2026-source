#include <bits/stdc++.h>
using namespace std;
long long fl,t,x,y,ans;
long long gcd(long long a,long long b){
	if(!b) return a;
	return gcd(b,a%b);
}
long long lcm(long long a,long long b){
	return a/gcd(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&fl,&t);
	for(int ii=1;ii<=t;++ii){
		scanf("%lld %lld",&x,&y);
		if(x<y) swap(x,y);
		ans=lcm(x,y);
		if(x-y<=100000){
			for(int i=1;i<=x-y;++i){
				long long lab=lcm(x+i,y+i);
				if(ans>lab) ans=lab;
			}
			printf("%lld\n",ans);
			continue;
		}
		if(x==y||x-1==y){
			printf("%lld\n",ans);
			continue;
		}
		for(long long i=1;i<=x-y;++i){
			long long lab=lcm(x+i,y+i);
			if(ans>lab) ans=lab;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
