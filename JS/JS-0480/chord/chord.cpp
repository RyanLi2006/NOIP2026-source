#include <bits/stdc++.h>
#define ll unsigned long long
#define endl '\n'
using namespace std;
int c,T;
ll a,b;
ll gcd(ll x,ll y){
	if(y==0)return x;
	return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x/gcd(x,y)*y;
}
ll div(ll x,ll y){
	if(x%y)return x/y+1;
	return x/y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b)cout<<a;
		else if(c>=16 && c<=18){
			ll x=div(a,a-b)*(a-b)-a;
			ll ans1=lcm(a+x,b+x),ans2;
			if(!x)ans2=(a+1)*(b+1);
			else ans2=a*b;
			cout<<min(ans1,ans2);
		}
		else{
			ll d=a-b,ans=lcm(a,b);
			for(ll x=1;x<d;x++)ans=min(ans,lcm(a+x,b+x));
			cout<<ans;
		}
		cout<<endl;
	}
	return 0;
}
