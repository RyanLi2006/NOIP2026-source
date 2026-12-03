#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fir first
#define sec second
#define e_b emplace_back
#define gc getchar
#define zzz ios::sync_with_stdio(0),cin.tie(0)
using namespace std;
const int N=1e5+5,inf=1e9;
//const int mod;
ll z[N];
int m;
void solve(){
	ll a,b;cin>>a>>b;
	ll ans=a*b/__gcd(a,b);
	if(a>b)swap(a,b);
	ll d=b-a;
	if(!d){cout<<ans<<'\n';return;}
	if(d<=a){
		ll div=a/d;if(a%d)div++;
		ll x=div*d-a;
		ans=min(ans,(a+x)/d*(b+x));
	}else{
		m=0;
		for(ll i=1;i*i<=d;i++)if(d%i==0)z[++m]=i,z[++m]=d/i;
		sort(z+1,z+m+1);
		ll t=*lower_bound(z+1,z+m+1,a);
		ans=min(ans,t-a+b);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	zzz;int c,T;cin>>c>>T;
	while(T--)solve();
}
/*
900000001 999999991
*/

