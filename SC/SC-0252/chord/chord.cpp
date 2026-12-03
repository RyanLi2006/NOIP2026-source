#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
void solve_m(){
	ll ans=a*b/__gcd(a,b);
	for(int x=1;x<=1000000;x++){
		a++,b++;
		ans=min(ans,a*b/__gcd(a,b));
	}
	cout<<ans<<'\n';
	return;
}
void solve_A(){
	cout<<a*b<<'\n';
	return;
}
void solve_B(){
	ll ans=a*b/__gcd(a,b);
	for(ll x=1;x<=b-2*a;x++){
		ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	}
	cout<<ans<<'\n';
	return;
}
void solve_C(){
	ll k,x;
	k=a/(b-a)+(a%(b-a)!=0);
	x=k*(b-a)-a;
	cout<<min(a*b,(a+x)*(b+x)/(b-a))<<'\n';
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(c>=1&&c<=9) solve_m();
		else if(c>=10&&c<=12) solve_A();
		else if(c>=13&&c<=15) solve_B();
		else if(c>=16&&c<=18) solve_C();
	}
	return 0;
} 