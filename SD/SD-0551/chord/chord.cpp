#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,cnt;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		ll c=a-b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a%__gcd(a,b)==0&&__gcd(a,b)!=1){
			cout<<a*b/__gcd(a,b)<<'\n';
			continue;
		}
		if(b==1){
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<(ll)a*b<<'\n';
			continue;
		}
		vector<ll> p;
		ll cc=c;
		for(ll i=2;i<=sqrt(c);i++){
			int cnt=0;
			if(c%i==0){
				while(c%i==0){
					cnt++;
					c/=i;
					p.push_back(pow(i,cnt)); 
				}
			}
		}
		p.push_back(cc);
		ll ans=LLONG_MAX;
//		for(ll x:p) cout<<x<<' ';
//		cout<<'\n';
		for(ll x:p){
			ll cnt=0,cnt1=0;
			while(cnt*x<a) cnt++;
			while(cnt1*x<b) cnt1++;
//			cout<<cnt*x<<' '<<cnt1*x<<'\n';
			ans=min(ans,cnt*x*cnt1*x/__gcd(cnt*x,cnt1*x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
