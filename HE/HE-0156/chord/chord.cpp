#include<bits/stdc++.h>
using namespace std; 
#define ll unsigned long long
ll c,t;
ll a,b;
ll gcd(ll x,ll y){
	if(y==0)return x;
	else gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ll sum=0;
		scanf("%lld%lld",&a,&b);
		if(llabs(a-b)==1){
			sum=a*b;
			printf("%lld\n",sum);
			continue;
		} 
		if(a<b)swap(a,b);
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		sum=pow(2,63)-1;
		for(int i=0;i<=10000;i++){
			sum=min(sum,(a+i)*(b+i)/gcd(a+i,b+i));
		}
		printf("%lld\n",sum);
	}
}
/*
要结束啦，果然还是什么都做不到吗
送君茉莉，愿君莫离 
再见xunuo1207，希望你能喜欢这一年来的戏份 
果然csp最终归宿就只是csp吗
愿我们终抵群星 
*/ 
