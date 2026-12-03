#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,ans;
ll gcd(ll x,ll y) {
	if(x>y) swap(x,y);
	if(x==0) return y;
	return gcd(x,y%x);
}
void solve() {
	cin>>a>>b;
	ans=a*b;
	if(a>b) swap(a,b);
	ll c=b-a;
	if(c==0) {
		cout<<a<<"\n";
		return ;
	}
	for(ll i=1;i*i<=c;i++) {
		if(c%i!=0) continue;
		ll tmp1=i,tmp2=c/i;
		ll a1=(a%tmp1==0?0:tmp1-a%tmp1)+a;
		ll b1=(b%tmp1==0?0:tmp1-b%tmp1)+b;
		//cout<<a1<<" "<<b1<<"\n";
		ans=min(ans,a1*b1/gcd(a1,b1));
		a1=(a%tmp2==0?0:tmp2-a%tmp2)+a;
		b1=(b%tmp2==0?0:tmp2-b%tmp2)+b;
		//cout<<a1<<" "<<b1<<"\n";
		ans=min(ans,a1*b1/gcd(a1,b1));
	}
	cout<<ans<<"\n";
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		solve();
	}
	return 0;
}
