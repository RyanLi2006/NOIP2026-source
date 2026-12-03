#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10,lgn=20;
const ll INF=1e18;
int n,q;
ll a[N],sum[N],pos[N];
ll pre[N][lgn+2],suf[N][lgn+2];
int jump_pre(int p,ll x){
	for(int i=lgn;i>=0;i--)if(x>=pre[p][i])
		x+=sum[p]-sum[p-(1<<i)],p=(p-(1<<i));
	return p;
}
int jump_suf(int p,ll x){
	for(int i=lgn;i>=0;i--)if(x>=suf[p][i])
		x+=sum[p+(1<<i)-1]-sum[p-1],p=(p+(1<<i));
	return p;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i],sum[i]=sum[i-1]+a[i],pre[i][0]=suf[i][0]=a[i];
	for(int i=1;i<=n;i++)
		cin>>pos[i];
	pre[0][0]=suf[n+1][0]=INF;
	for(int k=1;k<=lgn;k++){
		pre[0][k]=suf[n+1][k]=INF;
		int d=(1<<k-1);
		for(int i=1;i<=n;i++)
			if(i<d+d)
				pre[i][k]=INF;
			else
				pre[i][k]=max(pre[i][k-1],pre[i-d][k-1]-sum[i]+sum[i-d]);
		for(int i=1;i<=n;i++)
			if(i+d+d-1>n)
				suf[i][k]=INF;
			else
				suf[i][k]=max(suf[i][k-1],suf[i+d][k-1]-sum[i+d-1]+sum[i-1]);
	}
	pos[0]=-INF,pos[n+1]=INF;
	while(q--){
		ll p,x,tim,l,r;
		cin>>x>>p>>tim;
		l=upper_bound(pos,pos+2+n,p)-pos-1;
		r=l+1;
		tim-=pos[r]-p;
		while(tim>=0){
			bool upd=0;
			int nx=jump_suf(r,x);
			if(pos[nx]-pos[r]>tim){
				int tmp=upper_bound(pos,pos+2+n,pos[r]+tim)-pos-1;
				x+=sum[tmp]-sum[r-1];
				break;
			}
			if(nx>r){
				upd=1;
				tim-=pos[nx]-pos[r];
				x+=sum[nx-1]-sum[r-1];
				r=nx;
			}
			tim-=pos[nx]-pos[l];
			if(tim<0) break;
			nx=jump_pre(l,x);
			if(pos[l]-pos[nx]>tim){
				nx=lower_bound(pos,pos+2+n,pos[l]-tim)-pos;
				x+=sum[l]-sum[nx-1];
				break;
			}
			if(nx<l){
				upd=1;
				x+=sum[l]-sum[nx];
				tim-=pos[l]-pos[nx];
				l=nx;
			}
			tim-=pos[r]-pos[l];
			if(!upd) break;
		}
		cout<<x<<" \n"[!q];
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}
