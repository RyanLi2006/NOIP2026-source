#include<bits/stdc++.h>
#define ll long long
#define __gcd gcd
using namespace std;

const ll N=1e9;
int c,t;
ll a,b;

void solve(){
	ll g=gcd(a,b);
	a/=g,b/=g;
	if(a==b) {cout<<a*g<<'\n';return ;}
	else if(abs(a-b)==1) {cout<<a*b*g<<'\n';return ;}
	else if(a==1 || b==1) {cout<<a*b*g<<'\n';return ;}
	else{
		ll c=abs(a-b);
		ll x=min(a,b);
		if(x==c) {cout<<max(a,b)*g<<'\n';return ;}
		else if(x<c && c<1e8){
			ll l=1,r=1;
			for(ll i=2;i<=c;i++){
				if(c%i==0){l=r;r=i;}
				if(x>l && x<=r){cout<<(i+c)*g<<'\n';break;}
			}
			return;
		}
		else{
			ll p=x/c;
			ll pts=x%c;
			if(pts!=0){
				cout<<(p+2)*c*g<<'\n';
				return;
			}
			else{
				cout<<(p+1)*c*g<<'\n';
				return;
			}
		}
		return ;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		solve();
	}
	return 0;
}