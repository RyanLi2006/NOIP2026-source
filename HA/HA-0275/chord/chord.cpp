#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
//int T = 0;
void solve(){
//	cerr<<++T<<endl;
	ll a,b;
	cin>>a>>b;
	if(a<b)swap(a,b);
	ll c = a-b,ans=1e18;
	if(!c)ans=a;
	for(ll k=1,t,x,y;k*k<=c;++k){
		if(c%k)continue;
//		cerr<<k<<"!"<<endl;
		x = (a+k-1)/k*k,y=(b+k-1)/k*k;
		ans=min(ans,x*y/k);
		t=c/k;
		x = (a+t-1)/t*t,y=(b+t-1)/t*t;
		ans=min(ans,x*y/t);
//		cerr<<ans<<endl;
	}
	cout<<ans<<'\n';
	return;
}
#define fre(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
signed main(){
    fre("chord");
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
