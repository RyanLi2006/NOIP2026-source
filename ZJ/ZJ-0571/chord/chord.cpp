#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T;
ll a,b;
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){cout<<a<<'\n';return;}
	if(b%a==0){cout<<b<<'\n';return;}
	if(a+a<b){
		ll gap=b-a;ll tims=gap/a;
		while(gap%tims!=0)tims--;
		a=gap/tims;
		b=a+gap;
		cout<<b<<'\n';return;
	}
	if(a+a>b){
		if(a%(b-a)==0){
			cout<<(a/(b-a)*b)<<'\n';return;
		}
		if(a%(b-a)!=0){
			ll gap=b-a;
			a=((a/gap)+1)*gap;
			b=a+gap;
			cout<<(a/(b-a)*b)<<'\n';return;
		}
	}
	return;
}
signed main(){
	freopen("chord3.in","r",stdin);
//	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
