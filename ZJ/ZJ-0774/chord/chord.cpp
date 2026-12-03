#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int cid,T;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>cid>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll c=b-a,ans=ll(9e18);
		if(c==0){
			cout<<a<<'\n';
			continue;
		}
		for(ll i=1;i*i<=c;i++){
			if(c%i==0){
				ll x=(a+i-1)/i*i-a;
				ans=min(ans,(a+x)*(b+x)/i);
				x=(a+c/i-1)/(c/i)*(c/i)-a;
				ans=min(ans,(a+x)*(b+x)/(c/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}