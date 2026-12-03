#include <bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define ll long long
#define pb push_back
#define fi first
#define se second

using namespace std;

ll gcd(ll a,ll b){return !b?a:gcd(b,a%b);}
ll lcm(ll a,ll b){return (ll)a/gcd(a,b)*b;}
ll a,b;
ll calc(ll a,ll b,ll t){
	ll A=(a+t-1)/t*t;
	ll x=A-a;
	return (ll)A*(b+x)/t;
}

void solve(){
	cin>>a>>b;
	ll ans=lcm(a,b);
	ll dif=abs(a-b);
	rep(i,1,dif/i){
		if(dif%i)continue;
		ans=min(ans,calc(a,b,i));
		if(dif/i!=i)ans=min(ans,calc(a,b,dif/i));
	}
	cout<<ans<<'\n';
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	int cid,T=1;
	cin>>cid;
	cin>>T;
	while(T--)solve();
	

	return 0;
}


/*
qing noip xiao jie dui wo hao dian /kel
*/
