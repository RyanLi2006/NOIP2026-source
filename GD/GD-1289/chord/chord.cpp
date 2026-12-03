#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pb push_back
const int N=5e5+10;
const ll inf=0x3f3f3f3f3f3f3f3f;
const ll MOD=1e9+7;
ll a,b;
ll get(ll d){
	ll x=((a+d-1)/d)*d-a;
	return (a+x)/d*(b+x);
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	ll ans=inf;
	for(ll i=1;i*i<=b-a;i++){
		if((b-a)%i==0){
			ans=min(ans,get(i));
			ans=min(ans,get((b-a)/i));
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll T;
	cin>>T>>T;
	while(T--)solve();
	return 0;
}
