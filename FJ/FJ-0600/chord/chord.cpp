#include<iostream>
#include<algorithm>
using namespace std;
#define ll long long
ll C,T;
ll a,b,ans;
ll gcd(ll a,ll b){
	return a==0?b:gcd(b%a,a);
}
void solve(ll c){
	ll u=(a+c-1)/c,v=(b+c-1)/c;
	ll p1=u*c-a,p2=v*c-b;
	if((p1-p2)%c==0){
		ll g=max(p2,p1);
		ans=min(ans,((a+g)*(b+g))/gcd(a+g,b+g));
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll c=b-a;
		if(c==0){
			cout<<a<<'\n';
			continue; 
		}
		if(c==1){
			cout<<a*b<<'\n';
			continue;
		}
		ans=a*b/gcd(a,b);
		solve(c);
		for(ll h=1;h*h<=c;h++){
			if(c%h==0){
				solve(h);
				solve(c/h);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
