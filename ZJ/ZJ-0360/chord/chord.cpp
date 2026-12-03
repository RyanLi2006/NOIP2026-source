#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll _C,_T;
ll a,b;
ll gcd(ll a, ll b){ return b?gcd(b,a%b):a;}
ll ans;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	ll tmp=b-a;
	if(!tmp||a%tmp==0){
		cout<<a*b/gcd(a,b)<<'\n'; return;
	}
	ll aa=a/tmp;
	ll bb=b/tmp;
	ans=a*b/gcd(a,b);
	for(int i=1;i<=sqrt(tmp);i++){
		if(tmp%i) continue;
		if(tmp/i<a%tmp) continue;
		ll x=aa*tmp+tmp/i;
		ll y=bb*tmp+tmp/i;
		ans=min(ans,x*y/gcd(x,y));
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>_C>>_T;
	while(_T--) solve();
	return 0;
}
