// 董柏辰  SN-0072 西安铁一中滨河高级中学 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
typedef pair<ll,ll> PI;
ll modn =1e9+7; 
ll mi(ll x,ll num){
	if(num==0)return 1;
	ll answer,cun=1;
	while(num>1){
		if(!(num%2)){
			num/=2;
			x*=x;
			if(x>modn)x%=modn;
		}
		else {
			num--;
		cun*=x;	
		if(cun>modn)cun%=modn;
		}
	}
	x*=cun;
	if(x>modn)x%=modn;
	return x; 
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	return 0;
}
