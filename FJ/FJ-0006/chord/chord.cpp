#include<iostream>
#include<cstdio>
using namespace std;
int c,t;
long long a,b,ans;
void check(long long x){
	long long a1=a,b1=b;
	if(a%x)a1+=(x-a%x);
	if(b%x)b1+=(x-b%x);
	ans=min(ans,a1*b1/x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){printf("%lld\n",a);continue;}
		if(a<b)swap(a,b);
		ans=1100000000000000000;
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i==0){
				check(i),check((a-b)/i);
			}
		}
		printf("%lld\n",ans); 
	}
	return 0;
}
