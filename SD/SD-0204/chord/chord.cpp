#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL inf=1e18;
int id,n;
LL a,b;

LL gcd(LL a,LL b){
	return b? gcd(b,a%b):a;
}

void solve1(){
	LL res=inf,t=abs(a-b);
	for(LL i=0;i<=t;i++){
		LL aa=a+i,bb=b+i;
		res=min(res,aa*bb/gcd(aa,bb)); 
	}
	printf("%lld\n",res);
}

void solve2(){
	LL x,t=(LL)abs(a-b),maxn=max(a,b);
	bool ok=1;
	for(LL i=2;i<=t/i;i++){
		if(t%i==0){
			ok=0;
			break;
		} 
	}
	x=(maxn/t+1)*t;
	x-=maxn;
	printf("%lld\n",(a+x)*(b+x)/gcd(a+x,b+x));
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d%d",&id,&n);
	while(n--){
		scanf("%d%d",&a,&b);
		LL t=abs(a-b);
		if(a==b) printf("%lld\n",a);
		else if(a==1||b==1) printf("%lld\n",max(a,b));
		else if(t==1) printf("%lld\n",a*b);
		else if(id<=15) solve1();
		else solve2();
	}
	
	return 0;
}
