#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int c,t;

//inline ll read(){
//	ll res=0,f=1;
//	char ch=getchar();
//	while(ch<'0' || ch>'9'){
//		if(ch=='-')f=-1;
//		ch=getchar();
//	}
//	while(ch>='0' && ch<='9'){
//		res=(res<<1)+(res<<3)+(ch-'0');
//		ch=getchar();
//	}
//	return f*res;
//}
//
//inline ll gcd(ll a,ll b){
//	if(a<b) swap(a,b);
//	ll tmp=0;
//	while(a%b!=0){
//		tmp=a%b;
//		a=b;
//		b=tmp;
//	}
//	return min(a,b);
//}

inline void div(ll x,vector<ll> &p){
	for(ll i=1;i*i<=x;i++){
		if(x%i==0){
			p.push_back(i);
			p.push_back(x/i);
		}
	}
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d%d",&c,&t);
//	printf("%lld %lld %lld\n",a,b,gcd(a,b));
	
	while(t--){
		ll a,b;
		scanf("%lld %lld",&a,&b);
		
		if(a<b)swap(a,b);
		ll d=a-b;
		if(d==0){
			printf("%lld\n",a);
			continue;
		}
		
		vector<ll> p;
		div(d,p);
		
//		for(int i:p) printf("%lld ",i);
//		printf("\n");
		
		ll ans=1e18;
		for(int i:p){
			ll add=((b+i-1)/i)*i-b;
			
//			printf("a=%lld\n b=%lld\n",a+add,b+add);
//			printf("lcm=%lld\n",(a+add)*(b+add)/gcd(a+add,b+add));
			
			ans=min(ans,(a+add)*(b+add)/__gcd(a+add,b+add));
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
