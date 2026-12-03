#include<bits/stdc++.h>
using namespace std;

using ll=long long;
int p,t;
int n,q;
vector<ll> c,ans;

struct mon{
	ll kraft,x;
};

vector<mon> en;

ll get_erst(ll pos){
	ll l=1,r=n;
	while(l<r){
		ll mid=(l+r)>>1;
		if(en[mid].x>pos) r=mid;
		else l=mid+1;
	}
	return l;
}

ll fight(ll power,ll pos,ll zeit){
	ll erste=get_erst(pos);
	ll idx=erste;
	if(zeit<abs(en[idx].x-pos) || en[idx].x<pos) return power;
	while(zeit>=abs(en[idx].x-pos) && power>=en[idx].kraft && idx<=n){
		power+=en[idx].kraft;
		zeit-=(en[idx].x-pos);
		pos=en[idx++].x;
	}
	if(zeit<abs(en[idx].x-pos) || idx>n) return power;
	if(power<en[idx].kraft){
		idx=erste-1;
		while(zeit>=abs(en[idx].x-pos) && power>=en[idx].kraft && idx>=1){
			power+=en[idx].kraft;
			zeit-=abs(en[idx].x-pos);
			pos=en[idx--].x;
		}
		return power;
	}
	return power;
}

void solve(){//多测清数据！
	cin>>n>>q;
	en.assign(n+1,{0,0});
	ans.assign(q,0);
	c.assign(n+1,0);
	for(int i=1;i<=n;i++){ 
		cin>>en[i].kraft;
		c[i]=c[i-1]+en[i].kraft;
	}
	for(int i=1;i<=n;i++) cin>>en[i].x;
	for(int i=0;i<q;i++){
		ll power,pos,zeit;
		cin>>power>>pos>>zeit;
		ans[i]=fight(power,pos,zeit);
	}
	for(auto ant:ans) cout<<ant<<" ";
	cout<<"\n";
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>p>>t;
	while(t--) solve();
	return 0;
}