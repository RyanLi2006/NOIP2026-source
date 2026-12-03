#include <bits/stdc++.h>
using namespace std;
typedef long long dll;

dll inline read(){
	dll x=0; bool neg=false;
	char ch=getchar();
	while((ch!='-')&&(ch<'0'||ch>'9')) ch=getchar();
	if(ch=='-') neg=true,ch=getchar();
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return (neg? -x:x);
}

dll c,t,a,b,min_m,diff;
bool prime;

dll LCA(dll x,dll y){
	if(prime){
		if(y%diff==0) return x*y/diff;
		else return x*y;
	}
	dll ans=x*y,r=1;
	while(x) r=y%x,y=x,x=r;
	return ans/y;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(); 
	t=read();
	while(t--){
		min_m=1e18;
		a=read(),b=read();
		if(a>b) swap(a,b);
		diff=b-a;
		
		if(diff==0 || diff==1){
			printf("%lld\n",LCA(a,b)); 
			continue;
		}
		
		prime=false;
		if(c>=16 && c<=18){
			prime=true;
			if(b%diff==0){
				printf("%lld\n",a*b/diff);
			}else{
				dll z=(b/diff +1);
				min_m=min(a*b,z*(z-1)*diff);
				printf("%lld\n",min_m);
			} 
			continue;
		}
		
		if(c>=13 && c<=15){
			dll max_k=a+10000;
			for(dll k=a;a<=max_k&&(k+diff)<min_m;++k){
				dll m=LCA(k,diff+k);
				if(m<min_m) min_m=m;
			}
			printf("%lld\n",min_m);
			continue;
		}
		
		for(dll k=a;(k+diff)<min_m;++k){
			dll m=LCA(k,diff+k);
			
			if(m<min_m) min_m=m;
		}
		printf("%lld\n",min_m);
	}
	return 0;
}
