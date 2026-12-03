#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const int maxn=5e7;
const ll INF=1e18;
int c,T;
int s=307;
ll lim;

ll lcm(ll a,ll b){
	ll t=a*b;
	return t/(ll)__gcd(a,b);
}

void solve(){
	ll a,b;
	cin>>a>>b;
	ll ans=INF;
	lim=max(a,b);
	for(int i=0;i<=maxn;i++){
		ll cnt=lcm(a+i,b+i);
		ans=min(ans,cnt);
	}
	//ll sss=__gcd(a+s,b+s);
	//ll ssss=(a+s)*(b+s);
	//ll ss=lcm(a+s,b+s);
	//cout<<sss<<" "<<ssss<<" "<<ss<<"\n";
	cout<<ans<<"\n";
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--)
		solve();
	
	return 0;
}
