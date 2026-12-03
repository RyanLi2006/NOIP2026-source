#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e18;
ll a,b,dlt;
inline ll gcd(ll x,ll y){
	if(x<y)swap(x,y);
	if(y==0)return x;
	return gcd(y,x%y);
}
inline void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(a>b)swap(a,b);
	ll gcd1=gcd(a,b);
	dlt=b-a;ll tmpa=a%dlt;
	ll ans=a/gcd1*b;
	if(tmpa==0){
		cout<<ans<<'\n';
		return ;
	}
	for(ll i=1;i*i<=dlt;i++){
		if(dlt%i==0){
			ll add;
			if(tmpa<=i){
				add=i-tmpa;
				ll ansa=a+add;
				ll res=ansa/i*ansa+ansa/i*dlt;
				ans=min(ans,res);
			}
			if(tmpa<=dlt/i){
				add=dlt/i-tmpa;
				ll ansa=a+add;
				ll res=ansa/(dlt/i)*ansa+ansa/(dlt/i)*dlt;
				ans=min(ans,res);
			}
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}