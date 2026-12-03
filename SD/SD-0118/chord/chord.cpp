#include<bits/stdc++.h>
#define endl "\n"
using namespace std;
typedef long long ll;
void ckmin(ll &x,ll y) {
	x=x<y?x:y;
}
ll solve(ll a,ll b) {
	if(a==b)return a;
	if(a>b)swap(a,b);
	ll d=b-a,ans=a*b/__gcd(a,b);
	if(d<=1)return ans;
	for(int i=1; i<=d/i; i++) {
		if(d%i==0) {
			ll A=(a+i-1)/i*i,B=(b+i-1)/i*i;
			ckmin(ans,A*B/__gcd(A,B));
			ll j=d/i;
			A=(a+j-1)/j*j,B=(b+j-1)/j*j;
			ckmin(ans,A*B/__gcd(A,B));
		}
	}
	return ans;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--) {
		ll a,b;
		cin>>a>>b;
		cout<<solve(a,b)<<endl;
	}
	return 0;
}
