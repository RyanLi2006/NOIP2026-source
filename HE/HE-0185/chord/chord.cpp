#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,ta; //ta是特殊A 
bool aaaa;
bool z(ll a){
	if(a==1||a==2||a==3){
		return true;
	}
	else for(int i=2;i*i<=a;i++){
			if(a%i==0){
				return false;
				break;
			}
			return true;
		}
}
ll checka(ll m,ll n){
	aaaa=false;
	ll aa=1e18;
	for(int i=1;i<=10000;i++){
			for(int j=1;j<=10000;j++){
				ll qq=(ll)j*m,ww=(ll)i*n;
				if(qq==ww){
					ll asd=qq;
					aa=min(aa,asd);
					aaaa=true;
					return aa;
				}
			}
	 if(!aaaa){
	 	ll zz=(ll) n*m;
	 	return zz;
	 }
	}
//	priority_queue<ll,vector<ll>,greater<ll> > q,p;

}//找最小公倍数  
void xiao(ll x,ll y){
	ll da=9e17;	
	for(int i=0;i<=42300;i++){
		ll q=x+i,p=y+i; 
		ll ans=checka(q,p);
		da=min(da,ans);
		if(da<q&&da<p) break;
	}
	printf("%lld\n",da);
}

int main(){
	//找最小公倍数 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
	scanf("%lld %lld",&a,&b);
	if((a-b)==1||(b-a)==1){
		ta=ll (a*b);
		printf("%lld\n",ta);
	}
	else xiao(a,b);
	}
	return 0;
} 
