#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll c,T,n,q,a[N],x[N],ans[N],sum0[N];
struct node{
	ll bi,yi,ri,id;
};
vector<node> H[N];
struct Tree{
	ll d[N<<2],tag[N<<2];
	void make_tag(int u,ll k){
		d[u]+=k;
		tag[u]+=k;
	}
	void pushdown(int u){
		make_tag(u<<1,tag[u]);
		make_tag(u<<1|1,tag[u]);
		tag[u]=0;
	}
	void build(int l,int r,int u){
		tag[u]=0;
		if(l==r){
			d[u]=0;
			return;
		}
		int mid=(l+r)>>1;
		build(l,mid,u<<1);
		build(mid+1,r,u<<1|1);
		d[u]=max(d[u<<1],d[u<<1|1]);
	}
	void change(int L,int R,int l,int r,int u,ll k){
		if(L>R)return;
		if(L<=l&&r<=R){
			make_tag(u,k);
			return;
		}
		int mid=(l+r)>>1;
		pushdown(u);
		if(L<=mid)change(L,R,l,mid,u<<1,k);
		if(R>mid)change(L,R,mid+1,r,u<<1|1,k);
		d[u]=max(d[u<<1],d[u<<1|1]);
	}
	ll query(int L,int R,int l,int r,int u){
		if(L<=l&&r<=R)return d[u];
		int mid=(l+r)>>1;
		ll maxn=-1e15;
		pushdown(u);
		if(L<=mid)maxn=max(maxn,query(L,R,l,mid,u<<1));
		if(R>mid)maxn=max(maxn,query(L,R,mid+1,r,u<<1|1));
		return maxn;
	}
}tr;
void solve(){
	cin >>n>>q;
	for(int i=1;i<=n;i++){
		cin >>a[i];
		sum0[i]=sum0[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin >>x[i];
		H[i].clear();
		H[i].shrink_to_fit();
	}
	H[n+1].clear();
	H[n+1].shrink_to_fit();
	for(int i=1;i<=q;i++){
		ll bi,yi,ri;
		cin >>bi>>yi>>ri;
		ll x3=lower_bound(x+1,x+1+n,yi)-x;
		H[x3].push_back({bi,yi,ri,i});
//		if(x3>n){
//			cout <<bi<<" ";
//			continue;
//		}
//		int l=x3-1,r=x3,op=1,now=yi;
//		ll sum=0,sumb=bi;
//		while(1){
//			if(op==1){
//				if(r==n+1)break;
//				if(sum+(x[r]-now)>ri)break;
//				sum+=x[r]-now;
//				now=x[r];
//				if(sumb<a[r]){
//					if(sumb<a[l]||(l==0))break;
//					op=-1;
//				}else{
//					sumb+=a[r];
//					++r;
//				}
//			}else{
//				if(l==0)break;
//				if(sum+now-x[l]>ri)break;
//				sum+=now-x[l];
//				now=x[l];
//				if(sumb<a[l]){
//					if(sumb<a[r]||(r==n+1))break;
//					op=1;
//				}else{
//					sumb+=a[l];
//					--l;
//				}
//			}
//		}
//		cout <<sumb<<" ";
	}
	tr.build(1,n,1);
	for(int i=1;i<=n;i++){
		tr.change(i,i,1,n,1,a[i]);
		tr.change(i+1,n,1,n,1,-a[i]);
	}
	for(int i=1;i<=n;i++){
		for(auto v1:H[i]){
			ll bi=v1.bi,yi=v1.yi,ri=v1.ri,id=v1.id;
			int l=i-1,r=i,op=1;
			ll sum1=bi,sum2=bi,sum=0,now=yi;
			while(1){
				if(op==1){
					int l2=r,r2=n,x3=0;
					r2=upper_bound(x+1,x+1+n,now+ri-sum)-x-1;
//					cout <<r2<<" "<<sum<<" ";
					while(l2<=r2){
						int mid=(l2+r2)>>1;
						if(tr.query(r,mid,1,n,1)<=sum2){
							x3=mid;
							l2=mid+1;
						}else r2=mid-1;
					}
//					cout <<x3<<" "<<x[x3]<<" "<<x[x3+1]<<" "<<yi<<"\n";
					if(!x3){
						if(sum+x[r]-now>ri)break;
						if(sum0[r-1]-sum0[l]+bi<a[l]||(l==0))break;
						op=-1;
						sum+=x[r]-now;
						now=x[r];
					}else if(x3==n){
						r=n+1;
						break;
					}else{
						sum+=x[x3+1]-now;
						op=-1;
						sum1+=sum0[x3]-sum0[r-1];
						r=x3+1;
						now=x[x3+1];
						if(l==0)break;
					}
				}else{
					int l2=1,r2=l,x3=0;
					l2=lower_bound(x+1,x+1+n,sum+now-ri)-x;
					while(l2<=r2){
						int mid=(l2+r2)>>1;
						if(tr.query(mid,l,1,n,1)<=sum1){
							x3=mid;
							r2=mid-1;
						}else l2=mid+1;
					}
					if(!x3){
						if(sum+now-x[l]>ri)break;
						if(sum0[r-1]-sum0[l]+bi<a[r]||(r==n+1))break;
						op=1;
						sum+=now-x[l];
						now=x[l];
					}else if(x3==1){
						l=0;
						break;
					}else{
						sum+=now-x[x3-1];
						op=1;
						sum2+=sum0[l]-sum0[x3-1];
						l=x3-1;
						now=x[x3-1];
						if(r==n+1)break;
					}
				}
			}
//			cout <<r<<" "<<id<<" "<<x[n]-yi<<" "<<ri<<"\n";
			ans[id]=sum0[r-1]-sum0[l]+bi;
		}
		tr.change(i+1,n,1,n,1,a[i]);
		tr.change(1,i-1,1,n,1,-a[i]);
	}
	for(auto v1:H[n+1]){
		ans[v1.id]=v1.bi;
	}
	for(int i=1;i<=q;i++)cout <<ans[i]<<" ";
	cout <<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c>>T;
	while(T--)solve();
}
