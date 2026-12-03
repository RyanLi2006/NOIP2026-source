#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a,ll b){
	if (b==0) return a;
	return gcd(b,a%b);
}
vector<ll> g;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while (t--){
		ll a,b;
		cin>>a>>b;
		if (a>b) swap(a,b);
		ll c=b/a;
		ll x;
		if (b-a==1){
			ll ans=a*b;
			cout<<ans<<'\n';
			continue;
		}
		if (b<=1000){
			ll ans=1e18;
			ll o=a*b;
			for (ll i=b;i<=o;i++){
				x=i-b;
				ans=min(ans,(a+x)*(b+x)/gcd((a+x),(b+x)));
			}
			cout<<ans<<'\n';
			continue;
		}
		ll ans=a*b/gcd(a,b);
		ll q=b-a;
		if (q==0){
			cout<<a<<'\n';
			continue;
		}
		g.clear();
		for (ll i=1;i<=q/i;i++){
			if (q%i==0){
				g.push_back(i);
				g.push_back(q/i);
			}
		}
		for (ll v : g){
			ll p=v+1;
			ll o=q*p/v;
			if (o<b) continue;
			ans=min(ans,q*p/v);
		}
		if (c>1){
			cout<<ans<<'\n';
			continue;
		}
//		map<ll,ll> mp1,mp2,mp3;
//		ll aa=a,bb=b,qq=q;
//		for (ll i=2;i<=aa/i;i++){
//			while (aa%i==0){
//				mp1[i]++;
//				aa/=i;
//			}
//		}
//		if (aa>1) mp1[aa]++;
//		
//		for (ll i=2;i<=bb/i;i++){
//			while (bb%i==0){
//				mp2[i]++;
//				bb/=i;
//			}
//		}
//		if (bb>1) mp2[bb]++;
//		for (ll i=2;i<=qq/i;i++){
//			while (qq%i==0){
//				mp3[i]++;
//				qq/=i;
//			}
//		}
//		if (qq>1) mp3[qq]++;
//		ll oo=1;
//		for (auto i : mp1){
//			if (mp3[i.first]) continue;
//			oo*=i.first;
//		}
//		for (auto i : mp2){
//			if (mp3[i.first]) continue;
//			oo*=i.first;
//		}
//		ans=min(ans,oo*q);
//		cout<<q<<'\n';
		for (ll i=1;i<=1e5;i++){
			ll xx=q*i;
			if (xx%a==0 && xx%b==0) {
				ans=min(ans,xx);
				break;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}