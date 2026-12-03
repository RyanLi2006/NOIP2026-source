#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
	ll k=0,f=1;
	int c=getchar();
	for(;!isdigit(c);c=getchar()){if(c=='-')f=-1;}
	for(;isdigit(c);c=getchar()){k=k*10+(c&15);}
	return k*f;
}
const ll inf=4e18;
const int maxn=1e5+2;
//bitset<maxn>isnoprime;
//vector<ll>prime;
//void init(){
//	isnoprime[1]=1;
//	for(int i=2;i<maxn;i++){
//		if(!isnoprime[i]){
//			prime.push_back(i);
//		}
//		for(int j=0;1ll*i*prime[j]<maxn;j++){
//			isnoprime[1ll*i*prime[j]]=1;
//			if(i%prime[j]==0)break;
//		}
//	}
//}
ll a,b;
ll gcd(int x,int y){
	while(y){
		x%=y;swap(x,y);
	}return x;
}
//bool check(ll x){//是否是质数 
//	if(x<maxn){
//		return !isnoprime[x];
//	}else{
//		bool isok=0;
//		for()
//	}
//}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	c=read(),t=read();
//	init();
//	printf("size %lld\n",prime.size());
//	int f=read(),d=read();
//	printf("%lld\n",gcd(f,d));
	while(t--){
//		clea();
		a=read(),b=read();
		if(a>b)swap(a,b);
//		ll x=0;
		ll ans=a*b;
		ll k=b-a;
		if(b%a==0){
//			printf("fist");
			printf("%lld\n",b);
		}else if(k==1){
//			printf("second");
			printf("%lld\n",ans);
		}else {
//			printf("third");
			ll n=(a+k-1)/k;
			ans=min(ans,1ll*n*k*(n+1)*k/gcd(n*k,(n+1)*k));
			for(ll i=2;k>=a*i;i++){
				if(k%i==0){
					ans=min(ans,k/i+k);
					break;
				}
			}
			printf("%lld\n",ans); 
		}
	}
}
/*
下线max(a+x,b+x)
上线a*b; 
//怎么加他的差都是不变的
//要让他们的gcd尽可能的大 
//如果差为1
//差决定了gcd的上线，如果差等于小的那个，那么此时最大
只有当差等于小的那个，才可能达到下线
否则只能达到 
小的那个是差的倍数
差也可能是a的倍数
这样也能达到整除的目的 
//如果2*a<b 
遍历差的所有大于a的因数
肯定要比便利差可能是a的多少倍快 
//如果2*a>=b 
nk,(n+1)k//这样能使他们的gcd最大
找到最小的n满足nk>=a 
n>=a/k(向上取整)
*/
//		while(ans>=(max(a+x,b+x))){//这里可能没有等于 
//			ll g=gcd(a+x,b+x);
//			printf("x %lld g %lld a %lld b %lld\n",x,g,a+x,b+x);
//			printf("ans %lld now %lld\n",ans,1ll*(a+x)*(b+x)/g);
//			ans=min(ans,1ll*(a+x)*(b+x)/g);
//			x++;
//		}
//		printf("%lld\n",ans);
