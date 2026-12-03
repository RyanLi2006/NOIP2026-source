//8:40 AC
#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=1e6+9;
ll a,b,ans;

void check(ll p){
	ll c=(b-1)/p+1;
	ll x=p*c-b;
	ans=min(ans,(a+x)*c);
}

void solve(){
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(a<b) swap(a,b);
	ll d=a-b;
	for(ll i=1;i*i<=d;i++){
		if(d%i==0){
			check(i);
			check(d/i);
		}
	}
	cout<<ans<<'\n';
	return ;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		ans=LINF;
		cin>>a>>b;
		solve();
	}
	return 0;
}
/*

min lcm(a+x,b+x)

(a+x)(b+x) / gcd(a-b,b+x)

ab+(a+b)x+x*x / gcd

*/
