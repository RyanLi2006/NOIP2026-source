#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
using ll=long long;
ll a[maxn];
ll pos[maxn];
ll prf[maxn];
int prf_lmax[maxn],prf_rmax[maxn];
ll prf_allow[maxn];
inline void solveC(){
	int n,q,r,y;
	ll max_a=0;
	ll b;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		prf[i]=prf[i-1]+a[i];
		prf_rmax[i]=max(prf_rmax[i-1],(int)a[i]);
		max_a=max(a[i],max_a);
	}
	for(int i=1;i<=n;i++){
		cin>>pos[i];
	}
	for(int i=1;i<=n;i++){
		prf_allow[i]=max(prf_allow[i-1],a[i]-prf[i-1]);
	}
	while(q--){
		cin>>b>>y>>r;
		ll k=y+r;
		int pos1=upper_bound(pos+1,pos+n+1,k)-pos-1;
		int pos2=upper_bound(prf_allow+1,prf_allow+n+1,b)-prf_allow-1;
		cout<<b+prf[min(pos1,pos2)]<<' ';
	}
	cout<<'\n';
}
inline void solve(){
	int n,q,r,y;
	ll max_a=0;
	ll b;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		prf[i]=prf[i-1]+a[i];
		prf_rmax[i]=max(prf_rmax[i-1],(int)a[i]);
		max_a=max(a[i],max_a);
	}
	prf_lmax[n+1]=0;
	for(int i=n;i>=1;i--){
		prf_lmax[i]=max(prf_lmax[i+1],(int)a[i]);
	}
	for(int i=1;i<=n;i++){
		cin>>pos[i];
	}
	pos[0]=-1e18;
	pos[n+1]=1e18;
	while(q--){
		cin>>b>>y>>r;
		ll time=0;
		int head=1,l_pos,r_pos;
		int s=lower_bound(pos+1,pos+n+1,y)-pos;
		if(y>pos[n]){
			cout<<b;
			if(q!=0)cout<<' ';
			continue;
		}
		l_pos=s-1;
		r_pos=s;
		while(time<=r){
			/*
			if(head){
				if(b>=prf_lmax[r_pos]){
					ll k=y+r-time;
					int r_max=lower_bound(pos+1,pos+n+1,k)-pos;
					if(pos[r_max]!=k)r_max--;
					b+=(prf[r_max]-prf[r_pos-1]);
					break;
				}
			}else{
				if(b>=prf_rmax[l_pos]){
					ll k=y-r+time;
					int l_min=lower_bound(pos+1,pos+n+1,k)-pos;
					b+=(prf[l_pos]-prf[l_min-1]);
					break;
				}
			}
			*/
			if(head){
				if(r_pos==n+1)break;
				time+=(pos[r_pos]-y);
				if(time>r)break;
				y=pos[r_pos];
				if(b>=a[r_pos]){
					b+=a[r_pos];
					r_pos++;
				}else{
					head=0;
				}
			}else{
				if(l_pos==0)break;
				time+=(y-pos[l_pos]);
				if(time>r)break;
				y=pos[l_pos];
				if(b>=a[l_pos]){
					b+=a[l_pos];
					l_pos--;
				}else{
					head=1;
				}
			}
			if(b<a[l_pos] && b<a[r_pos])break;
		}
		cout<<b;
		if(q!=0)cout<<' ';
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c>=15 && c<=17){
			solveC();
		}else{
			solve();
		}
	}
	return 0;
}