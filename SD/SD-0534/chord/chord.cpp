#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll lcm(ll a,ll b){
	int d=__gcd(a,b);
	return (ll)(a*b/d);
}
void solve(){
	ll a,b;
	scanf("%lld",&a);
	scanf("%lld",&b);
	if(abs(a-b)==1){
		cout<<(ll)(a*b)<<'\n';
		return ;
	}
	if(__gcd(a,b)==min(a,b)){
		cout<<max(a,b)<<'\n';
		return ;
	}
	int p=max(a,b)-min(a,b);
	if(p>min(a,b)) p-=min(a,b);
	ll minn=lcm(a,b);
	for(ll i=1;i<=10000000000;i*=10){
		minn=min(minn,lcm(a+p%i,b+p%i));
	}
	for(ll i=abs(p-100000)%p;i<=p+100000;i++){
		minn=min(minn,lcm(a+i,b+i));
	}
	cout<<minn<<'\n';
	
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		solve();
	}
}
//没有人比我更爱firefly了 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//miaoyu_firefly love firefly forever 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//miaoyu_firefly love firefly forever 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//miaoyu_firefly love firefly forever 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//miaoyu_firefly love firefly forever 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//miaoyu_firefly love firefly forever 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//miaoyu_firefly love firefly forever 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//miaoyu_firefly love firefly forever 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//miaoyu_firefly love firefly forever 
