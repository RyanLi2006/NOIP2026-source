//SN-0062 刘尚泽坤 西安高新第一中学 
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll ma=1e5+5;
ll c,t,a,b,p[ma],cnt;
void getpr(int x){
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			p[++cnt]=i;
			if(x!=i*i){
				p[++cnt]=x/i;
			}
		}
	}
}
void solve(){
	cin>>a>>b;
	if(abs(a-b)==1){
		cout<<(ll)(a*b)<<'\n';
		return;
	}
	if(a==b){
		cout<<a<<'\n';return;
	}
	if(a>b) swap(a,b);
	if(b%a==0){
		cout<<b<<'\n';return;
	}
	cnt=0;
	ll d=b-a,minn=1e18;
	getpr(d);
	if(b>2*a){
		for(int i=1;i<=cnt;i++){
			ll k=p[i]+1;
			if(b>a*k){
				ll x=(b-a*k)/(k-1);
				ll gcdd=__gcd(a+x,b+x);
				ll nw=(a+x)*(b+x)/gcdd;
				minn=min(minn,nw);
			}
		}
		cout<<minn<<'\n';
	}else{
		for(int i=1;i<=cnt;i++){
			if(a%p[i]==0){
				ll gcdd=__gcd(a,b);
				minn=min(minn,a*b/gcdd);
			}else{
				a=(a/p[i]+1)*(p[i]);b=(b/p[i]+1)*(p[i]);
				ll gcdd=__gcd(a,b);
				ll nw=a*b/gcdd;
				minn=min(minn,nw);
			}
		}
		cout<<minn<<'\n';
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
