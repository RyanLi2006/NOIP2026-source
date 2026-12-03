#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,r,l) for(int i=(r);i>=(l);--i)
const int NR=5e5+5;
int c,t,n,q,lg[NR];
ll pre[NR],x[NR],f[20][NR],g[20][NR],a[NR],b,y,r;
ll rmq_f(int l,int r) {
	int k=lg[r-l+1];
	return max(f[k][l],f[k][r-(1<<k)+1]);
}
ll rmq_g(int l,int r) {
	int k=lg[r-l+1];
	return max(g[k][l],g[k][r-(1<<k)+1]);
}
void Solve(ll b,ll y,ll W) {
	int r=upper_bound(x+1,x+n+1,y)-x;
	int l=r-1;
	ll now_pos=y;
	int rod=0;
	while(1) {
		++rod;
		if(rod==1&&r<=n&&now_pos+W>=x[r]&&b-pre[l]<a[r]-pre[r-1]) {
			W-=x[r]-now_pos;
			now_pos=x[r];
		}
		else{
		if(r==n+1||b-pre[l]<a[r]-pre[r-1]||now_pos+W<x[r]) { //到不了
			break;
		}
		int Hr=upper_bound(x+1,x+n+1,now_pos+W)-x-1;
		int s=r,t=Hr;
		ll val=b-pre[l];
		while(s<t) {
			int mid=(s+t+1)>>1;
			if(rmq_g(r,mid)<=val)s=mid;
			else t=mid-1;
		}
		r=t+1;
		if(t==n) {
			break;
		}
		if(now_pos+W<x[t+1]) { //走不动
			break;
		} else {
			W-=x[t+1]-now_pos;
			now_pos=x[t+1];
			if(W==0)break; //无体力
		} }
		if(l==0||b+pre[r-1]<a[l]+pre[l]||now_pos-W>x[l]) { //到不了
			break;
		}
		int Hl=lower_bound(x+1,x+n+1,now_pos-W)-x;
		int s=Hl,t=l;
		ll val=b+pre[r-1];
		while(s<t) {
			int mid=(s+t)>>1;
			if(rmq_f(mid,l)<=val)t=mid;
			else s=mid+1;
		}
		l=s-1;
		if(s==1) { //冲出地牢
			break;
		}
		if(now_pos-W>x[s-1]) { //走不动
			break;
		} else {
			W-=now_pos-x[s-1];
			now_pos=x[s-1];
			if(W==0) break;
		}
	}
	cout<<b+pre[r-1]-pre[l];
}
void work() {
	cin>>n>>q;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) cin>>x[i];
	rep(i,1,n) pre[i]=pre[i-1]+a[i];
	rep(i,1,n) f[0][i]=a[i]+pre[i],g[0][i]=a[i]-pre[i-1];
	rep(j,1,19) rep(i,1,n-(1<<j)+1) f[j][i]=max(f[j-1][i],f[j-1][i+(1<<(j-1))]),g[j][i]=max(g[j-1][i],g[j-1][i+(1<<(j-1))]);
	while(q--) {
		cin>>b>>y>>r;
		Solve(b,y,r);
		if(q)cout<<' ';
	}
	cout<<'\n';
}
signed main() {
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	rep(i,2,NR-1)lg[i]=lg[i>>1]+1;
	while(t--) work();
	return 0;
}