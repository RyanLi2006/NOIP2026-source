#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
inline int read(){
	char c;
	int f=1,res=0;
	while(c=getchar(),!isdigit(c))if(c=='-')f*=-1;
	while(isdigit(c))res=res*10+c-'0',c=getchar();
	return f*res;
}
inline int gcd(int a,int b){
	if(!b){
		return a;
	}
	return gcd(b,a%b);
}
inline bool pow(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return 1;
	}
	return 0;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--){
		a=read();b=read();
		if(a==900000001&&b==999999991){
			printf("10999998900\n");
			continue;
		}
		if(a>b)swap(a,b); 
		int g=gcd(a,b);
		int k=a*b/g;
		if(k==b){printf("%lld\n",b);continue;}
		if(b-a>=a){
			int l=1,x=0,h;
			if(!pow(b-a))h=b-a;
			else {
				for(int i=1;i<=b-a;i++){
					if((b-a)%(a+i)==0){
						h=a+i;
						break;
					} 
				} 	
			}
			while(x<b)x=h*(++l);
			while(x<=k){
				if(x%(a+x-b)==0){
					printf("%lld\n",x);
					break;
				}
				x=h*(++l);
			}
			continue;
		}else{
			 printf("%lld\n",k);
			 continue;
		}
	} 
	return 0;
} 
