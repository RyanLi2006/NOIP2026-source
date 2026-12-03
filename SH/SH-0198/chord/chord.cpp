#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
typedef long long ll;

const ll INF=9e18+10;
int c,T;
ll a,b,ans=INF;
ll gcd(ll a,ll b){
	if(a%b==0) return b;
	else return gcd(b, a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}

void solve(){
	ll c=a+abs(a-b), d=a+abs(a-b);
	ll g=min(c, d)+1;
	ll x=0;
	ans = min(ans, lcm(a+x,b+x));
	
	while(g>=1){
		x=max((a-1)/g, (b-1)/g);
		x = max(x, c/g);
		x = max(x, d/g);
		x++;
		ans = min(ans, lcm(a+x,b+x));
		ll nx=abs(a-b)-x;
		if(nx>=0)ans = min(ans, lcm(a+nx,b+nx));
		g = max(max(max((a-1)/x, (b-1)/x), c/x), d/x);
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		ans=a*b;
		if(abs(a-b) > 1e4){
			solve();
			continue;
		}
		for(int x=0;x<=abs(a-b);x++){
			ans = min(ans, lcm(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}

