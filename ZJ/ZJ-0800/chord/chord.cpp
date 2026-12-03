#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a<b) swap(a,b);
		long long res=a*b/__gcd(a,b);
		for(long long g=1;g*g<=a-b;++g){
			if((a-b)%g) continue;
			long long cha=(a-b)/g,mina=(a+g-1)/g,minb=(b+g-1)/g,by=max(minb,mina-cha);
			if(g*by*(by+cha)/g*g==g*by*(by+cha))res=min(res,g*by*(by+cha));
		}
		for(long long gg=1;gg*gg<=a-b;++gg){
			long long g=(a-b)/gg;
			if((a-b)%g) continue;
			long long cha=(a-b)/g,mina=(a+g-1)/g,minb=(b+g-1)/g,by=max(minb,mina-cha);
			if(g*by*(by+cha)/g*g==g*by*(by+cha))res=min(res,g*by*(by+cha));
		}
		printf("%lld\n",res);
	}
	return 0;
}
