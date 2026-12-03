#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5; 
ll c,t,n,q,a[N],sum[N],x[N],biao[22][N],b,pos,ti,zuo,rou,dir;
void init(){
	for(ll i=1;i<=n;i++){
		biao[0][i]=a[i];
	}
	for(ll i=1;(1ll<<i)<=n;i++){
		for(ll j=1;j+(1ll<<i)-1<=n;j++){
			biao[i][j]=max(biao[i-1][j],biao[i-1][j+(1ll<<(i-1))]);
		}
	}
}
ll query(ll l,ll r){
	ll k=log2(r-l+1);
	return max(biao[k][l],biao[k][r-(1<<k)+1]); 
}
bool canrou(){
	if(b>=a[rou]) return 1;
	return 0;
}
bool canzuo(){
	if(zuo>=1&&b>=a[zuo]&&pos-x[zuo]<=ti) return 1;
	return 0;
}
void goright(){
	ll l=rou,r=n;
	while(l<r){
		ll mid=(l+r+1)>>1;
		if(b>=query(rou,mid)&&x[mid]-pos<=ti){
			l=mid;
		}else{
			r=mid-1;
		}
	}
	b+=sum[l]-sum[rou-1];
	ti-=x[l]-pos;
	pos=x[l];
	rou=l+1;
}
void goleft(){
	ll l=1,r=zuo;
	while(l<r){
		ll mid=(l+r)>>1;
		if(b>=query(mid,zuo)&&pos-x[mid]<=ti){
			r=mid;
		}else{
			l=mid+1; 
		}
	}
	b+=sum[zuo]-sum[l-1];
	ti-=pos-x[l];
	pos=x[l];
	zuo=l-1;
}
void solve(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(ll i=1;i<=n;i++){
		cin>>x[i];
	}
	init();
	while(q--){
		zuo=0,rou=0,dir=0;
		cin>>b>>pos>>ti;
		zuo=upper_bound(x+1,x+1+n,pos)-x-1;
		rou=zuo+1;
		while(1){
			if(dir==0&&rou>n) break;
			if(dir==1&&zuo<1) break;
			if(dir==0){
				if(canrou()){
					goright();
				}else{
					dir=1;
					goleft();
				}
			}else if(dir==1){
				if(canzuo()){
					goleft();
				}else{
					dir=0;
					goright();
				} 
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	} 
	return 0;
}
