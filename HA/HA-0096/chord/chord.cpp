#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+10;
const int INF=0x3f3f3f3f;
const int mod=1e9+7;
ll c,T,a,b;
ll gcd(ll x,ll y){
	if(x<y) swap(x,y);
	if(x%y==0) return y;
	else return gcd(y,x-y);
}
bool prime(ll x){
	for(ll i=2;i*i<=x;i++) if(x%i==0) return 0;
	return 1;
}
ll qy(ll x){
	ll lim=b%x;
	for(ll i=1;i<=x;i++) if(x%i==0&&lim<=i) return i;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		ll diff=a-b;
		if(diff==0) cout<<a<<'\n';
		else if(diff==1) cout<<a*b<<'\n';
		else if(a%b==0) cout<<a<<'\n';
		else{
			if(prime(diff)){
				a=a+(diff-a%diff),b=b+(diff-b%diff);
				cout<<a*b/diff<<'\n';
			}else if(diff>=b){
				ll tb=qy(diff);
				ll ta=tb+diff;
				cout<<ta*tb/gcd(ta,tb)<<'\n';
			}else if(diff<b){
				ll ta=diff+(a-a%diff),tb=diff+(b-b%diff);
				ll ans=min(a*b/gcd(a,b),ta*tb/gcd(ta,tb));
				cout<<ans<<'\n';
			}
		}
	}
	return 0;
}
