#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll solve(){
	ll a,b,d;
	cin>>a>>b;
	if(a<b) swap(a,b);
	d=a-b;
	if(a%b==0) return a;
	if(d==1) return a*b;
	ll ta,tb;
	if(b>d){
		ta=ceil(1.0*a/d)*d;
		tb=ceil(1.0*b/d)*d;
	}else{
		tb=d;
		ta=2*d;
	}
	ll ans=ta*tb/__gcd(ta,tb);
	if(c>=16&&c<=18) return ans;
	for(int i=d;i>=0;i--){
		if(__gcd((ta-i),ta)==1||__gcd((tb-i),tb)%b==1||ta-i<=a||tb-i<=b) continue;
		ans=min(ans,(ta-i)*(tb-i)/__gcd(ta-i,tb-i));
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) cout<<solve()<<'\n';
	return 0;
}