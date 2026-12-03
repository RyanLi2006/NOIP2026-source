#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N=5e5+5;
ll n,q;
ll a[N],b[N],c[N],d[N];
ll len[21];
ll st1[N][21],st2[N][21],len_max=20;
void init(){
	len[1]=1;
	for(ll i=2;i<=20;i++)len[i]=len[i-1]<<1;
}
void init_st(){
	while(len[len_max]>n)len_max--;
	len_max++;
	for(ll i=1;i<=n;i++)c[i]=a[i]+c[i-1];
	for(ll i=n;i>0;i--)d[i]=a[i]+d[i+1];
	for(ll i=1;i<=n;i++)
		st1[i][1]=a[i]-c[i-1],st2[i][1]=a[i]-d[i+1];
	for(ll i=2;i<=len_max;i++){
		for(ll l=1;l<=n-len[i];l++)
			st1[l][i]=max(st1[l][i-1],st1[l+len[i-1]][i-1]);
		for(ll l=n;l>=len[i];l--)
			st2[l][i]=max(st2[l][i-1],st2[l-len[i-1]][i-1]);
	}
}
ll get_st1(ll l,ll r){
	ll ln=20;
	while(len[ln]>r-l+1)ln--;
	return max(st1[l][len[ln]],st1[r+1-len[ln]][len[ln]]);
}
ll get_st2(ll r,ll l){
	ll ln=20;
	while(len[ln]>r-l+1)ln--;
	return max(st2[r][len[ln]],st2[l-1+len[ln]][len[ln]]);
}
ll get_id(ll x){
	ll l=1,r=n,mid,res=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(b[mid]<x)res=mid,l=mid+1;
		else r=mid-1;
	}
	return res;
}
ll ans,t;
ll fr(ll x,ll id){
	if(x==n)return 0;
	for(ll i=len_max,r,ti;i>=1;i--){
		r=min(len[i]+x,n);ti=b[r]-id;
//		cout<<r<<'\n';
		if(t>=ti&&ans>=get_st1(x+1,r)+c[x]){
			ans+=c[r]-c[x];
			return r+fr(r,id)-x;
		}
	}
	return 0;
}
ll fl(ll x,ll id){
	if(x==1)return 0;
	for(ll i=len_max,l,ti;i>=1;i--){
		l=max(x-len[i],1ll);ti=id-b[l];
//		cout<<l<<' '<<b[l]<<'\n';
		if(t>=ti&&ans>=get_st2(x-1,l)+d[x]){
			ans+=d[l]-d[x];
			return x+fl(l,id)-l;
		}
	}
	return 0;
}
void solve(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++)cin>>a[i];
	for(ll i=1;i<=n;i++)cin>>b[i];
	init_st();
	ll id,l,r,w,rz,lz;
	bool di;
	while(q--){
		di=1;
		cin>>ans>>id>>t;
		r=l=get_id(id);l++;
//		cout<<r<<' '<<l<<'\n';
		while(l>1||r<n){
			if(di){
				w=fr(r,id);
				r+=w;
				if(r>=n)break;
				rz=min(r+1,n);
				t-=b[rz]-id;id=b[rz];
				di=0;
			}
			else{
				w=fl(l,id);
//				cout<<w<<'\n';
				if(w==0)break;
				l-=w;lz=max(l-1,1ll);
				t-=id-b[lz];id=b[lz];
				di=1;
			}
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll T;
	cin>>T>>T;
	init();
	while(T--)solve();
	return 0;
} 
