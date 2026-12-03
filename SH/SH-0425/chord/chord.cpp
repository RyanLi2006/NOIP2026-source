#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll t;//¶à²âÇå¿Õ 
ll inf=1e18,ans,a,b;

void query(ll i){
		ll val;
		if(a%i==0) val=0;
		else val=i-a%i;
		ll now=(a+val)*(b+val)/i;
//		cout<<i<<" "<<val<<" "<<now<<'\n';
		ans=min(ans,now); 
	
}

void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	
	if(a<b) swap(a,b);
	ll d=a-b;ans=inf;
	for(ll i=1;i*i<=d;i++){
		if(d%i) continue;
		query(i),query(d/i);
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	ll tid; 
	cin>>tid>>t;
	while(t--) solve(); 
	
	return 0;
} 
