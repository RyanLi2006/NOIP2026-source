#include <bits/stdc++.h>
#define inf (0x3f3f3f3f3f3f3f3f)
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pii;
const ll N=1e5+10;
ll cc,t,a,b;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cc>>t;ll rp=13579246810;rp++;rp++;rp++;rp++;rp++;rp++;rp++;rp++;rp++;rp++;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ll f=b-a,ans=inf;
		for(ll i=1;i*i<=f;++i){
			if(f%i) continue;
			i=f/i;
			ll na=(a+i-1)/i*i;
			ans=min(ans,na*(f+na)/i);
			i=f/i;
			na=(a+i-1)/i*i;
			ans=min(ans,na*(f+na)/i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
