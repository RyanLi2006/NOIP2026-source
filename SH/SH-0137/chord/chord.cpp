#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define down(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
typedef long long ll;
typedef unsigned long long ull;
const ll INF=1e15;
void file(){
	 freopen("chord.in","r",stdin);
	 freopen("chord.out","w",stdout);
}
ll c,T;
ll a,b;
void init(){
	a=0,b=0;
} //多测不清空，爆零两行泪 
void input(){
	cin>>a>>b;
}
ll gcd(ll a,ll b){
	if(b==0)return a;
	else return gcd(b,a%b);
}
void solveBF(){
	ll ans=INF;
	rep(x,0,10000){
		ll ap=a+x,bp=b+x;
		ans=min(ans,ap/gcd(ap,bp)*bp);
	}
	cout<<ans<<endl;
}
void solve_1(){
	cout<<a*b<<endl;
}
void solve(){
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a>b)swap(a,b);
	ll delta=b-a;
	ll cnt=a/delta; if(a%delta!=0)cnt++;
	ll x=cnt*delta-a;
	ll ap=a+x,bp=b+x;
//	cout<<delta<<" "<<ap<<" "<<bp<<" ?"<<endl;
	ll ans=ap/gcd(ap,bp)*bp;
	for(int i=1;i*i<=delta;i++){
		if(delta%i!=0)continue;
		ll ap=delta/i;
		ll bp=(ap-a)+b;
		if(ap>=a&&bp>=b)ans=min(ans,ap/gcd(ap,bp)*bp);
		ap=i;
		bp=(ap-a)+b;
		if(ap>=a&&bp>=b)ans=min(ans,ap/gcd(ap,bp)*bp);
	}
	cout<<ans<<endl;
}
int main(){
	file();
	cin>>c>>T;
	rep(i,1,T){
		init(); //多测不清空，爆零两行泪 
		input();
		if(a<=1000&&b<=1000)
			solveBF();
		else if(abs(a-b)==1)
			solve_1();
		else
			solve();
	}
	return 0;
}

