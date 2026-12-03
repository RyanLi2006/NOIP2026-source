#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,c;
ll a,b;
ll status;
FILE *fl;
ll gcd(ll x,ll y){
	if(x<y){
		swap(x,y);
	}
	if(x%y==0){
		return y;
	}
	return gcd(y,x%y);
}
void subtask3(){
	printf("%lld\n",a*b);
}
void subtask1(){
	ll endto=a*b;
	ll tas=a/gcd(a,b)*b;
	for (ll x=1;a+x<=endto;x++){
		ll ayipiao=a+x,byipiao=b+x;
		ll gc=gcd(ayipiao,byipiao);
		ll lc=ayipiao/gc*byipiao;
		tas=min(tas,lc);
	}
	printf("%lld\n",tas);
}
void subtask2(){
	ll tas=a/gcd(a,b)*b;
	ll dif=llabs(a-b);
	for (ll i=1;i*i<=dif;i++){
		if (dif%i==0){
			ll i2=dif/i;
			//for i
			//fprintf(stderr,"(%lld,%lld,%lld)",i,a%i,b%i);
			ll plus=i-a%i;
			ll ayipiao=a+plus,byipiao=b+plus;
			//fprintf(stderr,"{%lld,%lld,%lld}",plus,ayipiao,byipiao);
			ll gc=gcd(ayipiao,byipiao);
			ll lc=ayipiao/gc*byipiao;
			tas=min(tas,lc);
			//fprintf(stderr,"[%lld,%lld]",i,lc);
			tas=min(tas,lc);
			//for i2
			//fprintf(stderr,"(%lld,%lld,%lld)",i2,a%i2,b%i2);
			plus=i2-a%i2;
			ayipiao=a+plus,byipiao=b+plus;
			//fprintf(stderr,"{%lld,%lld,%lld}",plus,ayipiao,byipiao);
			gc=gcd(ayipiao,byipiao);
			lc=ayipiao/gc*byipiao;
			tas=min(tas,lc);
			//fprintf(stderr,"[%lld,%lld]",i2,lc);
			tas=min(tas,lc);
		}
	}
	printf("%lld\n",tas);
}
signed main(){
	fl=freopen("chord.in","r",stdin);
	fl=freopen("chord.out","w",stdout);
	status=scanf("%lld%lld",&c,&t);
	while(t--){
		status=scanf("%lld%lld",&a,&b);
		if (a<b){
			swap(a,b);
		}
		if (1<=c and c<=3){
			subtask1();
		}else if(4<=c and c<=9){
			subtask2();
		}else if (10<=c and c<=12){
			subtask3();
		}else{
			subtask2();
		}
	}
	return 0;
}
/*
 * 预估：
 * T1 chord 100
 * 
 * |a-b|一定是gcd(a,b)的倍数也是 gcd(a',b')的倍数。
 * NOIP 2026试题解压及打开密码如下：
 * big#Surprise@26
 * */
