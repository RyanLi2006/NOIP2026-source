//chord by wyyinput
//Date: 2026/11/28
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pli pair<ll,int>
#define pil pair<int,ll>
#define pll pair<ll,ll>
#define fi first
#define se second
using namespace std;
int C,T;
ll a,b;
ll ans;
void upd(ll num){
	ll c=a,d=b;
	if(c%num){
		c/=num;
		++c;
		c*=num;
	}
	d+=c-a;
	ans=min(ans,c/__gcd(c,d)*d);
	return;
}
void solve(){
	cin>>a>>b;
	if(a<b){
		swap(a,b);
	}
	ll del=a-b;
	ans=a/__gcd(a,b)*b;
	for(ll i=1;i*i<=del;i++){
		if(del%i==0){
			upd(i);
			upd(del/i);
		}
	}
	cout<<ans<<"\n";
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		solve(); 
	} 
	return 0;
}