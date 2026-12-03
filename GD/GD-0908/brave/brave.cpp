#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=6e5+10;
struct node{
	int l,r;
	ll num,tmp,maxn;
}tr[N*4];
ll n,q,a[N],x[N],b[N],y[N],r[N],nl,nr,sum[N],ans;
bool has=1,vis[N];
void build(int rt,int l,int r){
	tr[rt].l=l;tr[rt].r=r;
	if(l==r){
		tr[rt].num=a[l];tr[rt].tmp=a[l];
		tr[rt].maxn=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(rt<<1,l,mid);build(rt<<1|1,mid+1,r);
	tr[rt].maxn=max(tr[rt<<1].maxn,tr[rt<<1|1].maxn);
	return;
}
ll query(int rt,int ql,int qr){
	if(tr[rt].l>=ql&&tr[rt].r<=qr)return tr[rt].maxn;
	ll res=0;
	int mid=(tr[rt].l+tr[rt].r)>>1;
	if(qr>mid)res=max(res,query(rt<<1|1,ql,qr));
	if(ql<=mid)res=max(res,query(rt<<1,ql,qr));
	return res;
}
ll solveleft(int cur,ll cnow){
	for(int i=nr;i>=nl;i--){
		if(ans+b[cur]<a[i]){
			ll cost=x[nr]-x[i];
			nl=i+1;nr=upper_bound(x+1,x+1+n,x[i]+(cnow-cost))-x;
			nr--;
			if(x[i]+(cnow-cost)>x[n])nr=n;
			return cnow-cost;
		}
		vis[i]=1;
		ans+=(!vis[i])*a[i];
		vis[i]=1;
	}
	return -1;
}
ll solveright(int cur,ll cnow){
	for(int i=nl;i<=nr;i++){
		if(ans+b[cur]<a[i]){
			ll cost=x[i]-x[nl];
			if(cnow==r[cur]){cost=x[i]-y[i];
			}
			nr=i-1;nl=lower_bound(x+1,x+1+n,x[i]-(cnow-cost))-x;
			if(x[i]-(cnow-cost)<x[1])nl=1;
			return cnow-cost;
		}
		vis[i]=1;
		ans+=(!vis[i])*a[i];
	}
	return -1;
}
int c,t;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){cin>>x[i];}
		for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
		build(1,1,n);
		for(int i=1;i<=n;i++)sum[i]=a[i]+sum[i-1];
		for(int i=1;i<=q;i++){
			nl=lower_bound(x+1,x+1+n,y[i])-x;nr=upper_bound(x+1,x+1+n,y[i]+r[i])-x;
			nr-=1;
			ans=0;
			ll tims=r[i];
			for(int i=1;i<=n;i++)vis[i]=0;
			if(y[i]+r[i]>x[n])nr=n;
			while(nl<=nr&&tims>0){
				tims=solveright(i,tims);
				if(tims==-1)break;
				tims=solveleft(i,tims);
				cout<<nl<<" "<<nr<<" "<<tims<<'\n'; 
				if(tims==-1)break;
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
} 
