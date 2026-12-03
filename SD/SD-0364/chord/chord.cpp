#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll ina,inb,ans;
ll gcd(ll aa,ll bb){
	if(bb==0ll) return aa;
	else return gcd(bb,aa%bb);
}
ll sqz(ll aa,ll bb){
	if(aa%bb==0ll) return aa/bb;
	else return aa/bb+1ll;
}
void solve(){
	cin>>ina>>inb;
	ans=ina*inb;
	if(ina<inb) swap(ina,inb);
	ll cha=ina-inb;
	if(cha==0ll){
		cout<<inb<<"\n";
		return;
	}
	for(int i=1;i*i<=cha;i++){
		ll nwi=1ll*i;
		if(cha%nwi!=0ll) continue;
		ll bs=sqz(inb,nwi);
		ll fz=(bs*nwi+cha)*(bs*nwi);
//		ll fm=gcd(cha,bs*nwi+cha);
		ans=min(ans,fz/nwi);
		ll eli=cha/nwi;
		bs=sqz(inb,eli);
		fz=(bs*eli+cha)*(bs*eli);
//		fm=gcd(cha,bs*eli+cha);
		ans=min(ans,fz/eli);
	}cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;while(T--) solve();
	return 0;
}
