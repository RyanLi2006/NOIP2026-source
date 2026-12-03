#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll MXN=5e5+5;
ll n,q;
ll a[MXN],pos[MXN],x,v,lst,pfs[MXN],sfs[MXN],lc,rc;
ll spt1[20][MXN],spt2[20][MXN];
bool dir; // false:R true:L
ll query_mx1(ll l,ll r){
	ll lv=__lg(r-l+1);
	return max(spt1[lv][l],spt1[lv][r-(1<<lv)+1]); 
}
ll query_mx2(ll l,ll r){
	ll lv=__lg(r-l+1);
	return max(spt2[lv][l],spt2[lv][r-(1<<lv)+1]); 
}
bool can_reach(ll i){
	return i>=1&&i<=n&&abs(x-pos[i])<=lst;
}
ll get_next_r(){
	if(rc>n)return n+1;
	ll val=v-pfs[rc-1];
	ll l=rc,r=n;
	while(l<r){
		ll mid=(l+r+1)>>1;
		if(query_mx1(rc,mid)<=val)l=mid;
		else r=mid-1;
	}
	return l+1;
}
ll get_next_l(){
	if(lc<1)return 0;
	ll val=v-sfs[lc+1];
	ll l=1,r=lc;
	while(l<r){
		ll mid=(l+r)>>1;
		if(query_mx2(mid,lc)<=val)r=mid;
		else l=mid+1;
	}
	return l-1;
}

void solve(){
	if(x>pos[n])return;
	rc=lower_bound(pos+1,pos+n+1,x)-pos;
	lc=rc-1;
	dir=false;
	if(v<a[rc]){
		if(!can_reach(rc))return;
		dir=true;
		lst-=pos[rc]-x;
		x=pos[rc];
	}
	while(true){
		if(dir){ // L
			if(!can_reach(lc))return;
			if(v<a[lc])return;
			ll tar=get_next_l();
			if(!can_reach(tar)){
				ll l=tar+1,r=lc;
				while(l<r){
					ll mid=(l+r)>>1;
					if(can_reach(mid))r=mid;
					else l=mid+1;
				}
				v+=pfs[lc]-pfs[l-1];
				return;
			}
			lst-=x-pos[tar];
			x=pos[tar];
			v+=pfs[lc]-pfs[tar];
			lc=tar;
			dir=!dir;
		}else{ // R
			if(!can_reach(rc))return;
			if(v<a[rc])return;
			ll tar=get_next_r();
			if(!can_reach(tar)){
				ll l=rc,r=tar-1;
				while(l<r){
					ll mid=(l+r+1)>>1;
					if(can_reach(mid))l=mid;
					else r=mid-1;
				}
				v+=pfs[r]-pfs[rc-1];
				return;
			}
			lst-=pos[tar]-x;
			x=pos[tar];
			v+=pfs[tar-1]-pfs[rc-1];
			rc=tar;
			dir=!dir;
		}
	}
}
void run(){
	cin>>n>>q;
	pfs[0]=0;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		pfs[i]=pfs[i-1]+a[i];
	}
	sfs[n+1]=0;
	for(ll i=n;i>=1;i--)sfs[i]=sfs[i+1]+a[i];
	for(ll i=1;i<=n;i++){
		spt1[0][i]=a[i]-pfs[i-1];
		spt2[0][i]=a[i]-sfs[i+1];
	}
	for(ll L=1;(1<<L)<=n;L++){
		for(ll i=1;i+(1<<L)-1<=n;i++){
			spt1[L][i]=max(spt1[L-1][i],spt1[L-1][i+(1<<(L-1))]);
			spt2[L][i]=max(spt2[L-1][i],spt2[L-1][i+(1<<(L-1))]);
		}
	}
	for(ll i=1;i<=n;i++)cin>>pos[i];
	while(q--){
		cin>>v>>x>>lst;
		solve();
		cout<<v<<' ';
	}
	cout<<'\n';
}
int main(){
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll C,T;
	cin>>C>>T;
	while(T--)run();
}
