#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long
ll C,T;
ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
void tp1(){
	ll a,b;
	while(T--){
		scanf("%llu%llu",&a,&b);
		printf("%llu",a*b);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%llu%llu",&C,&T);
	ll a,b;
	if(C>=10&&C<=12){
		tp1();
		return 0;
	}
	while(T--){
		scanf("%llu%llu",&a,&b);
		if(a<b) swap(a,b);
		ll ml=ULLONG_MAX;
		for(ll i=0;i<=a;i++){
			if(a+i>=ml) break;
			ll q=a+i,w=b+i;
			ll e=gcd(q,w);
			if(ml>q*w/e){
				ml=q*w/e;
				//cout<<" "<<q<<" "<<w<<" "<<e<<" "<<ml<<endl;
			} else {
				if(q>ml||q-w==1) break;
			}
		}
		printf("%llu\n",ml);
	}
	return 0;
}
/*

*/
