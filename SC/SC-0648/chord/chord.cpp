#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e9 + 5;
ll c,t,a,b,s,ans,q;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		ans=1e18;
		s=(b-a);
		for(ll i=1;i*i<=s;i++){
			if(s%i==0){
				ans=min(ans,(a+(i-a%i)%i)*(b+(i-b%i)%i)/i);
				q=s/i;
				ans=min(ans,(a+(q-a%q)%q)*(b+(q-b%q)%q)/q);	
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}