#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e6+10;

ll gcd(ll x,ll y);
void solve();

ll c,t,a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}

void solve(){
	ll mx=0,ans=0x3f3f3f3f3f3f3f3f;
	cin>>a>>b;
	ans=a*b/gcd(a,b);
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(b>a)swap(a,b);
	if(a==b+1){
		cout<<a*b<<'\n';
		return ;
	}if(b==1){
		cout<<a<<'\n';
		return ;
	}
//	cout<<sqrt(a-b)<<' ';
	for(int i=1;i<=sqrt(a-b)+1;i++){
		if((a-b)%i)continue;
		ll x=i-b%i;
//		cout<<x<<' ';
		ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		x=(a-b)/i-b%((a-b)/i);
		ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
	}cout<<ans<<'\n';
}

ll gcd(ll x,ll y){
	if(y==0)return x;
	return gcd(y,x%y);
}/*
0 1
3 8
*/
