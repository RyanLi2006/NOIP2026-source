#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=100005;
#define For(i,l,r) for(ll i=l;i<=r;++i)
#define Rof(i,r,l) for(ll i=r;i>=l;--i)
inline ll max(ll a,ll b){return a>b?a:b;}

void solve(){
	ll a,b;cin>>a>>b;
	if(a==b) return cout<<a<<'\n',void();
	if(a>b) swap(a,b);
	ll lim=sqrt(b-a);
	ll ans=-1;
	For(i,1,lim){
		if((b-a)%i==0){
			ll t=i-a%i;if(a%i==0) t=0;
			ll res=(a+t)/i*(b+t);
			if(ans==-1) ans=res;
			else ans=min(ans,res);
			
			ll j=(b-a)/i;
			
			t=j-a%j;if(a%j==0) t=0;
			res=(a+t)/j*(b+t);
			if(ans==-1) ans=res;
			else ans=min(ans,res);
		}
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve();
	return 0;
}
