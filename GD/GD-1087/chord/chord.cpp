#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=1e9;
ll c_id,T,a,b;
ll gcd(ll a,ll b){return b==0 ? a : gcd(b,a%b);}
ll lcm(ll a,ll b){return a*b/gcd(a,b);}
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	ll ans=lcm(a,b),mix=b-a;
	if(mix==0){cout<<ans<<"\n";return;}
	if(a>=mix){
		ll l=1,r=maxn,res=maxn;
		while(l<=r){
			int mid=(l+r)>>1;
			if(mix*mid>=a) res=mid,r=mid-1;
			else l=mid+1;
		}
		ll w=mix*res-a;
		ans=min(ans,lcm(a+w,b+w));
	}
	else{
		for(int i=1;i*i<=mix;i++){
			if(mix%i==0){
				if(a<=i) ans=min(ans,lcm(i,b+(i-a)));
				if(a<=(mix/i)) ans=min(ans,lcm((mix/i),b+((mix/i)-a)));
			}
		}
	}
	cout<<ans<<"\n";
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c_id>>T;
	while(T--) solve();
	return 0;
}
