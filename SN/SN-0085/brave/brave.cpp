#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T,n,q,b,y,R,you,zuo,idx,ff,a[500010],x[500010];
ll maxx[2000010],cha[500010];
void o(){
	idx=-1;
	memset(cha,0,sizeof(cha));
	memset(maxx,0,sizeof(maxx));
	return;
}
void pushup(ll id){
	maxx[id]=max(maxx[id*2],maxx[id*2+1]);
	return;
}
void build(ll id,ll l,ll r){
	if(l==r){
		maxx[id]=cha[l];
		return;
	}
	ll mid=(l+r)/2;
	build(id*2,l,mid);
	build(id*2+1,mid+1,r);
	pushup(id);
	return;
}
void find_id(ll now){
	ll l=1,r=n,mid;
	while(l<=r){
		mid=(l+r)/2;
		if(x[mid]>=now){
			idx=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return;
}
ll query(ll id,ll l,ll r,ll x,ll y){
	if(r<x||l>y) return 0;
	if(l>=x&&r<=y) return maxx[id];
	ll mid=(l+r)/2;
	return max(query(id*2,l,mid,x,y),query(id*2+1,mid+1,r,x,y));
}
void find_max(ll now){
	ll l=now,r=n,mid;
	while(l<=r){
		mid=(l+r)/2;
		ll flagg=query(1,1,n,now,mid);
		if(flagg<=b){
			l=mid+1;
			you=mid;
		}
		else r=mid-1;
	}
	return;
}
void find_ff(ll now){
	ll l=1,r=n,mid;
	while(l<=r){
		mid=(l+r)/2;
		if(x[mid]<=now){
			ff=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return;
}
void find_l(ll now){
	ll l=1,r=now-1,mid;
	while(l<=r){
		mid=(l+r)/2;
		ll flagg=query(1,1,n,mid,now-1);
		if(flagg<=b){
			r=mid-1;
			zuo=mid;
		}
		else l=mid+1;
	}
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		o();
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			cha[i]=a[i]-a[i-1];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		build(1,1,n);
		while(q--){
			cin>>b>>y>>R;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			else if(y<x[1]) idx=1;
			else find_id(y);
			if(a[idx]>b){
				find_l(idx);
				for(int i=zuo;i<=idx-1;i++) b+=a[i];
				cout<<b<<" ";
				for(int i=idx;i<=you;i++){
					a[i]=0;
					cha[i]=a[i]-a[i-1];
				}
				continue;
			}
			find_max(idx);
			if(x[you]-y+1>R){
				find_ff(R);
				for(int i=idx;i<=ff;i++) b+=a[i];
				cout<<b<<" ";
				for(int i=idx;i<=ff;i++){
					a[i]=0;
					cha[i]=a[i]-a[i-1];
				}
				continue;
			}
			if(you==n){
				for(int i=idx;i<=n;i++) b+=a[i];
				cout<<b<<" ";
				for(int i=idx;i<=you;i++){
					a[i]=0;
					cha[i]=a[i]-a[i-1];
				}
				continue;
			}
			for(int i=idx;i<=you;i++){
				a[i]=0;
				cha[i]=a[i]-a[i-1];
			}
		for(int i=idx;i<=you;i++) b+=a[i];
			R-=(you-idx)*2;
			if(R<=0) continue;
			find_l(idx);
			for(int i=zuo;i<=idx;i++) b+=a[i];
			cout<<b<<" ";
			for(int i=idx;i<=you;i++){
				a[i]=0;
				cha[i]=a[i]-a[i-1];
			}
		}
		cout<<"\n";
	}
	return 0;
}
