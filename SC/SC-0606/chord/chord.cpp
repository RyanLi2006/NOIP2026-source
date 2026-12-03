#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+8;
bool b[N];
vector<ll>c;
int t;
ll gcd(ll x,ll y){
	if(y>x)swap(x,y);
	if(y==0)return x;
	return gcd(y,x%y);
}
ll solve(ll a,ll b){
	if(a<b)swap(a,b);
	ll kl=gcd(a,b);
	a/=kl;
	b/=kl;
	ll di=a-b;
	if(di==0)return kl*a;
	ll ans=a*b/gcd(a,b);
	if(16<=t&&t<=18){
		ll c=di-b%di;
		ans=min((a+c)*(b+c)/gcd(a+c,b+c),ans);
		return ans*kl;
	}
	for(int i=1;i<=di;i++){
		ll c=i-b%i;
		ans=min((a+c)*(b+c)/gcd(a+c,b+c),ans);
	}
	return ans*kl;
	
	
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int num;
	cin>>t>>num;
	while(num--){
		ll x,y;
		cin>>x>>y;
		cout<<solve(x,y)<<endl;
	}
}