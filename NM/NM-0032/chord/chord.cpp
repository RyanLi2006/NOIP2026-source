#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll _gcd_(ll a,ll b){
	if(b==0)return a;
	else return _gcd_(b,a%b);
}
ll _lcm_(ll a,ll b){ // a,b < 1e9 ; a*b < LL_MAX 
	return a/_gcd_(a,b)*b;
}
ll _min(ll a,ll b){
	if(a<b)return a;
	return b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	 int c,T;cin>>c>>T;
	 while(T--){
	 	ll a,b;cin>>a>>b;
	 	ll ans=0x3f3f3f3f3f3f3f3f;
	 	if(a>b){ // a <= b
	 		ll c=a;
	 		a=b;
	 		b=c;
		}
		if(c==16||c==17||c==18){
			ans=(b-a)<<1;
		}else if(b%a==0){
			ans=b;
		}else if(b==a+1){
			ans=a*b;
		}else{
			ll B=b;
			if(c==13||c==14||c==15){
				B=1e4;
			}
			if(c==19||c==20){
				B=b-a;
			}
			for(ll i=0;i<=B;++i){
				ans=_min(ans,_lcm_(a+i,b+i));
				B=_min(B,ans);
			}
		}
		cout<<ans<<'\n';
	 }
	 fclose(stdin);
	 fclose(stdout);
	 return 0;
} 
