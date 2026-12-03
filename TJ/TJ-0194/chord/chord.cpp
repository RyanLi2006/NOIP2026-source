#include<bits/stdc++.h>
using namespace std;
long long c , t , a , b ;
long long gcd(long long x , long long y){
	if(x<y)swap(x,y);
	while(y){
		long long tmp=x%y ;
		x=y;
		y=tmp;
	}
	return x;
}
void solve1(){
	while(t--){
		long long ans=LLONG_MAX ;
		scanf("%lld %lld",&a,&b);
		for(int i=0;i<=a*b;i++){
			ans=min(ans,((a+i)*(b+i)/gcd(a+i,b+i)));
		}
		printf("%lld\n",ans);
	}
}
void solve2(){
	while(t--){
		long long ans=LLONG_MAX ;
		scanf("%lld %lld",&a,&b);
		for(int i=0;i<=max(a,b);i++){
			ans=min(ans,((a+i)*(b+i)/gcd(a+i,b+i)));
		}
		printf("%lld\n",ans);
	}
}
void solve3(){
	while(t--){
		scanf("%lld %lld",&a,&b);
		printf("%lld\n",a*b);
	}
}
void solve4(){
	while(t--){
		long long ans=LLONG_MAX ;
		scanf("%lld %lld",&a,&b);
		for(int i=0;i<=abs(b-a);i++){
			ans=min(ans,((a+i)*(b+i)/gcd(a+i,b+i)));
		}
		printf("%lld\n",ans);
	}
}
void solve5(){
	while(t--){
		scanf("%lld %lld",&a,&b);
		printf("%lld\n",abs(a-b)*((a-abs(a-b)+1)/abs(a-b)+1)*((b-abs(a-b)+1)/abs(a-b)+1));
	}
}
void solve6(){
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	if(1<=c&&c<=3){
		solve1();
	}
	else if(4<=c&&c<=9){
		solve2();
	}
	else if(10<=c&&c<=12){
		solve3();
	}
	else if(13<=c&&c<=15){
		solve4();
	}
	else if(16<=c&&c<=18){
		solve5();
	}
	else if(19<=c&&c<=20){
		solve6();
	}
	return 0;
}
//Not only is litle green very cute , but also he gives people a type of positive power
//everything of his makes something wonderful
//begging for a happy ending of everything
