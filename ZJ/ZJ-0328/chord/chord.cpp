#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e18;
ll c,T;
vector<ll>tmp;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		ll a,b;
		tmp.clear();
		cin>>a>>b;
		if(a==b)cout<<b<<'\n';
		else if(abs(a-b)==1)cout<<a*b<<'\n';
		else{
			if(a>b)swap(a,b);
			ll ch=b-a;
			for(int i=1;i*i<ch;i++){
				if(ch%i==0){
					tmp.push_back(i);
					tmp.push_back(ch/i);
				}
			}
			if((ll)sqrt(ch)*(ll)sqrt(ch)==ch)tmp.push_back(sqrt(ch));
			ll ans=inf;
			for(ll i:tmp){
				if(a%i==0)ans=min(ans,a*b/i);
				else ans=min(ans,(a+i-a%i)*(b+i-a%i)/i);
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*this time , I hope I can get a better grade*/
