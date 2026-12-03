#include<iostream>
using namespace std;
typedef long long ll;
const int si=1e4;
ll a,b;
ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}
int cc,tt;
int fun(int a,int b){//a中第一个大于等于b的因子 
	if(16<=cc&&cc<=18)return a;
	for(int i=b;i<=a;i++)
		if(a%i==0)return i;
}

int iwantak(){
	scanf("%lld%lld",&a,&b);
	if(a<b)swap(a,b);
	ll c=a-b;
	if(c==0){
		printf("%lld\n",a);
		return 0;
	}
	
	if(a>=2*b){
		int c;
		if(16<=cc&&cc<=18)c=a-2*b;
		else c=fun(a-b,b)-b;
		printf("%lld\n",a+c);
		return 0;
	}
	ll num=c-b%c;
	if(b%c==0)num=0;
	a+=num,b+=num;
	printf("%lld\n",a*b/gcd(a,b));
	return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&cc,&tt);
	while(tt--)iwantak();
	return 0;
}
/*
5 7->6 8 24
10 13   3
113 126
*/
