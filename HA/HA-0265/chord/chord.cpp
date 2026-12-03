#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=100005;
int T,n,a,b;
signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T;cin>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		ll ans=(ll)a*b;
		int dif=a-b;
		for(ll i=1;i*i<=dif;i++){
			if(dif%i)continue;
			ll x=(a+i-1)/i*i;
			ans=min(ans,x*(x-dif)/i);
			x=(a+dif/i-1)/(dif/i)*(dif/i);
			ans=min(ans,x*(x-dif)/(dif/i));
		}
		if(a==b)ans=a;
		cout<<ans<<"\n";
	}
	return 0;
}
