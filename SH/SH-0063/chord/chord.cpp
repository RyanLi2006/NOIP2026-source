#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
const int maxV=1e9+1009;
const ll INF=1e18+1009;
ll a,b,ans;
void chkmin(ll &x,ll y){x=min(x,y);}
void f(ll g){
	ll x=(g-a%g)%g;
	ll res=(a+x)/g*(b+x);
	chkmin(ans,res);
}
void solve(){
	cin>>a>>b;ans=INF;if(a<b)swap(a,b);
	if(a==b){cout<<a<<endl;return;}
	for(ll g=1;g*g<=a-b;g++){
		if((a-b)%g)continue;
		f(g),f((a-b)/g);
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
