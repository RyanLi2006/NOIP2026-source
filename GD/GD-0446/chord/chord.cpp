#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
int a,b;
inline void solve(){
	cin>>a>>b;
	if(b<a) swap(a,b);
	if(b-a==1) {
		cout<<1ll*a*b<<"\n";
		return;
	}
	if(b-a==0) {
		cout<<a<<"\n";
		return;
	}
	if(a==1){
		cout<<b<<"\n";
		return;
	}
	ll mi=1ll*a*b/__gcd(a,b);
	if(b<=1000000){
		for(int i = 2;i<=b;i++) if(a%i==b%i) mi=min(mi,1ll*(a+(i-a%i))*(b+(i-b%i))/i);
		cout<<mi<<"\n";
		return;
	}
	if(b-a<=1000000){
		for(int i = 2;i<=b-a;i++) if(a%i==b%i) mi=min(mi,1ll*(a+(i-a%i))*(b+(i-b%i))/i);
		cout<<mi<<"\n";
		return;
	}
	int c=b-a;
	mi=min(mi,1ll*(a+(c-(a%c)))*(b+(c-(b%c)))/c);
	for(int i = 2;i*i<=c;i++){
		if(c%i==0) c/=i;
		mi=min(mi,1ll*(a+(c-(a%c)))*(b+(c-(b%c)))/c);
	}
	cout<<mi<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
} 
