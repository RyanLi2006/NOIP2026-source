#include<bits/stdc++.h>
#define ll long long
using namespace std;
int Ca,T;
ll a,b;
void solve(){
	cin>>a>>b;
	if(a==b){cout<<a<<'\n'; return;}
	if(a>b) swap(a,b);
	if(b%a==0){cout<<b<<'\n'; return;}
	if(Ca<=15){
		ll k=b-a,tmp=k,ans=1e18+1;
		vector<ll>fac;
		for(ll i=1;i<=tmp;i++)
			if(tmp%i==0) fac.push_back(i);
		for(auto i:fac){
			ll x=(a/i+(a%i!=0))*i-a; 
			ll na=a+x,nb=b+x;
			ans=min(ans,na/__gcd(na,nb)*nb);
		}
		if(ans!=1e18+1) cout<<ans<<'\n'; 
		else cout<<a*b<<'\n';
	}else if(Ca<=18){
		ll opt1=a*b;
		ll opt2=(b/(b-a)+1)*(b-a);
		cout<<min(opt1,opt2)<<'\n'; 
	}else{
		ll amod=a%(b-a);
		ll x=b-a-amod;
		a+=x,b+=x;
		cout<<a/__gcd(a,b)*b<<'\n';
	} 
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>Ca>>T;
	while(T--) solve();
	return 0;
} 
