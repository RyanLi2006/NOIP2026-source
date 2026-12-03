#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
typedef long long ll;
ll a,b,d,c,t;
ll lcm(ll x,ll y){
	return x*y/__gcd(x,y);
}
void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	d=a-b;
	ll ans=lcm(a,b),i,j;
	for(i=1;i*i<=d;i++){
		if(d%i==0){
			ll A=i*((a+i-1)/i),B=b+A-a;
			ans=min(ans,lcm(A,B));
			j=d/i;
			A=j*((a+j-1)/j),B=b+A-a;
			ans=min(ans,lcm(A,B));
		}
	}
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	for(cin>>c>>t;t--;)solve();
	return 0;
}

