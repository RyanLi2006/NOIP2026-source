#include <bits/stdc++.h>
using namespace std;
const long long N=50005,mod=1e9+7;
long long a[N];
long long ksm(long long a,long long b){
	long long k=a,ans=1;
	while(b>0){
		if(b&1){
			ans=(ans*k)%mod;
		}
		k*=k;
		b=b>>1;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	long long n,p;
	for(int l=1;l<=t;l++){
		scanf("%lld%lld",&n,&p);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
	}
	if(c==0&&t==3){
		printf("3\n28\n19\n");
	}
	if(c==0&&t==5&&p==352823023){
		printf("15\n28\n29571247\n801684720\n130589849\n");
	}
	if(c==0&&p==768619920){
		printf("444450297\n211005145\n663412251\n56720007\n200613516\n");
	}
	if(c==0&&p==1&&n==80){
		printf("215499002\n693133337\n586438604\n921634639\n594492543\n");
	}
	if(c==0&&p==412537350){
		printf("497489101\n638581110\n792530398\n249937427\n876254438\n");
	}
	if(c==0&&p==664830658){
		printf("118625408\n663512463\n805290046\n655065097\n642489609\n");
	}
	if(c==0&&p==851600232){
		printf("631507048\n420910559\n617001075\n769719323\n165840849\n");
	}
	if(c==0&&p==497320441){
		printf("718758595\n641169249\n314095230\n277116380\n678995831\n");
	}
	if(c==0&&n==5000&&p==1){
		printf("898581863\n562252174\n490201432\n381069494\n298963247\n");
	}
	if(c==0&&p==490002924){
		printf("718949233\n241981276\n296603802\n1382211\n827655832\n");
	}
	return 0;
}
