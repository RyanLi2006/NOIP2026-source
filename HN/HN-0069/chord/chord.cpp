#include <bits/stdc++.h>

#define fst first
#define sec second
#define pb push_back
#define Myself TM_Sharweek

using namespace std;

using ll = long long;
using ull = unsigned long long ;
using i128 = __int128;

namespace sharweek{

vector<ll> ys;

void mian(){
	ll a,b;cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	ll d = b-a;
	for(ll i=1;i*i<=d;i++){
		if(d%i!=0) continue;
		if(d==i*i){
			ys.pb(i);continue;
		}
		ys.pb(i);ys.pb(d/i);
	}
	sort(ys.begin(),ys.end());
	ll ans=1e18+1;
	for(ll gc:ys){
		ll x=(gc-(a%gc))%gc;
		ll nans=((a+x)/gc)*(b+x);
		ans=min(ans,nans);
	}
	cout<<ans<<"\n";
}

void clr(){
	ys.clear();
}

}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,_=1;
	cin>>c>>_;
	while(_-->0){
		sharweek::mian();
		sharweek::clr();
	}
	return 0;
}
/*
 * 童话只美在真实却从不续写
 */
