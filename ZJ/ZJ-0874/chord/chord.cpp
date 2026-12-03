#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
bool isprime(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return false;
	}
	return true;
}
int gcd(int x,int y){
	if(x==0)return y;
	return gcd(y%x,x);
}
int f(int x){
	int mi=1e18;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			int ii=x/i;
			int aa=a,bb=b;
			if(a%i!=0)aa=i*(a/i+1);
			if(b%i!=0)bb=i*(b/i+1);
			mi=min(mi,aa*bb/gcd(aa,bb));
			if(a%ii!=0)aa=ii*(a/ii+1);
			if(b%ii!=0)bb=ii*(b/ii+1);
			mi=min(mi,aa*bb/gcd(aa,bb));
		}
	}
	return mi;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(a>b)swap(a,b);
		int x=b-a;
		if(x==0)printf("%lld",a);
		else if(x==1)printf("%lld",a*b);
		else if(isprime(x))printf("%lld",x*2);
		else printf("%lld",f(x));
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
