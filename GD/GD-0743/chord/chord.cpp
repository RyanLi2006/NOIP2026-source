#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,T;
void solve(){
	ll a,b;
	scanf("%lld%lld",&a,&b);
	
	if(a==b){
		printf("%lld\n",a);
		return ;
	}
	
	if((a-b)==1||(b-a)==1){
		printf("%lld\n",a*b);
		return ;
	}
	
	if(a<b){
		swap(a,b);
	}
	
	ll cz=a-b;
	
	if(a%cz==0||a%b==0){
		
		printf("%lld\n",a*b/__gcd(a,b));
		
		return ;
	}
	else{
		ll t=a/cz+1,aa=t*cz,bb=b+aa-a,tt=cz/b,x;
		if(tt!=0){
			x=cz/tt*(tt+1);
		}
		else{
			x=-1;
		}
		ll y=x-a+b;
		if(x>a&&y>b&&aa>a&&bb>b){
			printf("%lld\n",min(aa*bb/__gcd(aa,bb),x*y/__gcd(x,y)));
			return ;
		}
		if(aa>=a&&bb>=b){
			printf("%lld\n",1LL*aa/__gcd(aa,bb)*bb);
			return ;
		}
		if(x>=a&&y>=b){
			printf("%lld\n",1LL*x/__gcd(x,y)*y);
			return ;
		}
		return ;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		solve();
	}
} 
