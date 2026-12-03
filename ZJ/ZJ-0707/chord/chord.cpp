#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll a,b,ans;
void solve(ll t){
	ll x=a%t;
	if(x!=0)x=t-x;
	ans=min(ans,(a+x)*(b+x)/t);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	for(;T--;){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll x=b-a;
		ans=a*b/__gcd(a,b);
		for(ll i=1;i*i<=x;i++){
			if(x%i==0){
				solve(i);
				solve(x/i);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}