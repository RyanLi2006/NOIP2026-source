#include<iostream>
#include<cstdio>
#include<cmath>
#define int long long
using namespace std;
int op,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&op,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(b>a) swap(a,b);
		int t=a-b;
		if(!t){
			printf("%lld\n",a);
			continue;
		}
		int m=b/t+(b%t!=0);
		int p=t*m,k=1;
//		printf("%lld\n",p);
		for(int i=sqrt(p);i>=2;i--){
			if(p%i!=0) continue;
			if(p/(i*k)<b) continue;
			k*=i;
		}
		int x=p/k-b;
		printf("%lld\n",m*(a+x));
	}
	return 0;
} 
