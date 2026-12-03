#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t;
ll gcd(ll a,ll b){
	if(b==0){return a;}
	gcd(b,a%b);
}
//因数分解
ll check(ll cha,ll b){
	ll last=cha;
	for(int i=1;i*i<=cha;i++){
		if(cha%i==0){//i是cha因数 cha/i是cha因数
			if(i>=b){return i-b;}
			if(cha/i<=b){return last-b;}
			last=cha/i; 
		}
	}
	return last-b;
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b;cin>>a>>b;
		if(b>a)swap(a,b);
		ll g=gcd(a,b),cha=a-b;
		//特判
		if(b==g){
			cout<<a<<endl;//a=3 b=1 ans=3
			continue;
		}
		else if(a-b==1){
			cout<<a*b<<endl;//a=2 b=3 ans=6
			continue;
		}
		if(cha>b){//check
			ll x=check(cha,b);
			cout<<(a+x)/gcd(a+x,b+x)*(b+x)<<endl;
		}
		else{
			ll x=(b/cha+1)*cha-b;
			cout<<(a+x)/gcd(a+x,b+x)*(b+x)<<endl;
		}
	}
	return 0;
}
