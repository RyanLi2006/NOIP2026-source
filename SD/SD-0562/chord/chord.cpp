#include<bits/stdc++.h>
using namespace std;
#define ll long long
int _,idx;
ll aa,bb,ans,g,cha,GCD,Gcd,ans1,ans2;
ll h(ll a,ll b){
	cha = b-a;
	if(b%a){
		if(cha <= 1){
			g = 0;
		}else if(cha<=a){
			g = cha-a%cha;
		}else{
			for(g = 0;cha%(a+g);g++);
		}			
		a += g;
		b += g;
	}
	GCD = __gcd(a,b);
	return a/GCD*b;
}
ll gg(ll a,ll b){
	Gcd = __gcd(a,b);
	a/=Gcd;
	b/=Gcd;
	cha = b-a;
	if(b%a){
		if(cha <= 1){
			g = 0;
		}else if(cha<=a){
			g = cha-a%cha;
		}else{
			for(g = 0;cha%(a+g);g++);
		}			
		a += g;
		b += g;
	}
	GCD = __gcd(a,b);
	return a/GCD*b*Gcd;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&idx,&_);
	if(idx<=15){
		while(_--){
			scanf("%lld%lld",&aa,&bb);
			if(aa>bb) swap(aa,bb);
			ans1 = h(aa,bb);
			ans2 = gg(aa,bb);
			ans = min(ans1,ans2);
			printf("%lld\n",ans);
		}
	}else if(idx<=18){
		while(_--){
			scanf("%lld%lld",&aa,&bb);
			if(aa>bb) swap(aa,bb);
			cha = bb-aa;
			GCD = __gcd(aa,bb);
			if(GCD==1){
				g = cha-aa%cha;
				aa += g;
				bb += g;
				GCD = __gcd(aa,bb);
			}
			ans = aa/GCD*bb;
			printf("%lld\n",ans);
		}
	}else{
		while(_--){
			scanf("%lld%lld",&aa,&bb);
			if(aa>bb) swap(aa,bb);
			ans1 = h(aa,bb);
			ans2 = gg(aa,bb);
			ans = min(ans1,ans2);
			printf("%lld\n",ans);
		}
	}
	return 0;
}
/*
0 4
1 2
2 1
46341 46342
1000000000 999999999

*/
