#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define PII pair<int,int>
const int maxN=5e5+10;
int n,c,_;
ll a,b;
ll l(ll a,ll b){return a*b/__gcd(a,b);}
void __(){
	cin>>a>>b;
	if(a<b)swap(a,b); 
	ll k=a-b;
	if(!k){
		cout<<a<<'\n';
		return;
	}
	ll x=((b+k-1)/k)*k-b;
	ll ans=l(a+x,b+x);
	if(b<k){
		x=k/(k/b)-b;
		ans=min(ans,l(a+x,b+x));
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>_;
	while(_--)__();
	return 0;
}
