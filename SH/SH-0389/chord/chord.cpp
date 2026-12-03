#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define rrep(i,r,l) for(int i=r;i>=l;i--)
#define fi first
#define sc second
#define pb push_back
#define pq priority_queue
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
	if(a==0){
		return b;
	}
	return gcd(b%a,a);
}
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a<b){
		swap(a,b);
	}
	ll s=a-b;
	ll ans=a*b/gcd(a,b);
	for(ll i=1;i*i<=s;i++){
		if(s%i){
			continue;
		}
		ll c=i-b%i;
		ans=min(ans,(a+c)*(b+c)/i);
		i=s/i;
		c=i-b%i;
		ans=min(ans,(a+c)*(b+c)/i);
		i=s/i;
	}
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
