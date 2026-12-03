#include<bits/stdc++.h>
using namespace std;
#define rep(i,x,y) for(int (i)=(x);(i)<=(y);(i)++)
#define per(i,x,y) for(int (i)=(x);(i)>=(y);(i)--)
#define ll long long
#define PII pair<int,int>
#define F first
#define S second
#define pb push_back
#define mid (l+r>>1)
#define lbt(x) (x&(-x))
#define i128 __int128
ll a,b;
void sol(){
	cin>>a>>b;
	if(a==b){cout<<a<<"\n";return;}
	if(a<b) swap(a,b);
	int x=a-b;
	ll ans=1e18;
	auto upd=[&](ll d){
		ll to=((a+d-1)/d)*d-a;
		ans=min((i128)ans,(i128)(a+to)*(b+to)/d);	
	};
	for(ll i=1;i*i<=x;i++){
		if(x%i) continue;
		upd(i);upd(x/i);
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--) sol();
	return 0;
}
/*
Ö±½ÓÃ¶¾Ùgcd 
*/
