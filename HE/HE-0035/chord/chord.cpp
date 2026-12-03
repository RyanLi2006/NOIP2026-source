#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b,d,ans;
void check(ll x){
	ll c=x-b%x;
	ans=min(ans,(a+c)*(b+c)/__gcd(a+c,b+c));
}
void run(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	d=a-b;
	ans=a*b/__gcd(a,b);
	for(ll i=1;i*i<=d;i++){
		if(d%i)continue;
		check(i);
		check(d/i);
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)run();
}
