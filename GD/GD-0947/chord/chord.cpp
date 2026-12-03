#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1e16;
ll c,t;
bool jd(ll m,ll a,ll b){
	for(ll x=0;x<=max(a,b);x++){
		if(m%(a+x)==0 && m%(b+x)==0){
			return 1;
		}
	}
	return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(c>=1 && c<=9){
			ll ans=inf;
			for(ll x=0;x<=max(a,b);x++){
				ll lc=(a+x)*(b+x)/__gcd(a+x,b+x);
				ans=min(lc,ans);
			}
			cout<<ans<<'\n';
		}else if(c>=10 && c<=12){
			cout<<a*b<<'\n';
		}else if(c>=13 && c<=15){
			ll ans=inf,dis=b-a;
			for(ll x=0;x<=dis;x++){
				ll lc=(a+x)*(b+x)/__gcd(a+x,b+x);
				ans=min(lc,ans);
			}
			cout<<ans<<'\n';
		}else{
			ll dis=b-a;
			if(dis>=a){
				b+=dis-a;
				a=dis;
				cout<<a*b/__gcd(a,b)<<'\n';
			}else{
				ll ans=inf;
				for(ll x=0;x<=dis;x++){
					ll lc=(a+x)*(b+x)/__gcd(a+x,b+x);
					ans=min(lc,ans);
				}
				cout<<ans<<'\n';
			}
		}
	}
	return 0; 
}
