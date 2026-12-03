#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll LL_INF=0x3f3f3f3f3f3f3f3f;
void solve1(){
	ll a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	ll c=abs(a-b);
	ll ans=LL_INF;
	for(ll i=1;i<=c;i++){
		if(c%i==0){
			ll u=(a+i-1)/i*i;
			ll v=(b+i-1)/i*i;
			ans=min(ans,u/i*v);
		}
	}
	cout<<ans<<"\n";
}
void solve2(){
	ll a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	cout<<a*b<<"\n";
}
void solve3(){
	ll a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	ll c=abs(a-b);
	ll u=(a+c-1)/c*c;
	ll v=(b+c-1)/c*c;
	cout<<min(a*b,u/c*v)<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<=9||(c>=13&&c<=15)){
		while(t--){
			solve1();
		}
	}else if(c>=10&&c<=12){
		while(t--){
			solve2();
		}
	}else if(c>=16&&c<=18){
		while(t--){
			solve3();
		}
	}
	return 0;
}
//明年再来
