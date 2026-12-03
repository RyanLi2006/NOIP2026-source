#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int U=20,N=5e5+10;
constexpr ll inf=1e18;
int c,T,n,q,u,v,L,R,mid,g,lst;
ll a[N],x[N],st[U][N],ST[U][N],b,y,r,pre[N],ans[N];
inline ll query(int l,int r){
	if(l<0||r<0)return 0;
	if(l>r)return -inf;
	g=log2(r-l+1);
	return max(st[g][l],st[g][r-(1<<g)+1]);
}
inline ll Query(int l,int r){
	if(l<0||r<0)return 0;
	if(l>r)return -inf;
	g=log2(r-l+1);
	return max(ST[g][l],ST[g][r-(1<<g)+1]);
}
inline void solvex(){
	for(int i=0;i<n;i++){
		pre[i]=(i?pre[i-1]:0)+a[i];
		st[0][i]=a[i]-(i?pre[i-1]:0),ST[0][i]=a[i]+pre[i];
	}
	for(int i=1;i<U;i++){
		for(int j=0;j<n-(1<<i)+1;j++){
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
			ST[i][j]=max(ST[i-1][j],ST[i-1][j+(1<<(i-1))]);
		}
	}
	for(int i=0;i<q;i++){
		cin>>b>>y>>r,u=lower_bound(x,x+n,y)-x,L=u,R=n-1;
		v=upper_bound(x,x+n,y+r)-x-1;
		if(b-(u?pre[u-1]:0)>=query(u,n-1)){
			ans[i]=pre[v]-(u?pre[u-1]:0)+b;
			continue;
		}
		while(L<R){
			mid=(L+R)>>1;
			if(b-(u?pre[u-1]:0)>=query(u,mid))L=mid+1;
			else R=mid;
		}
		if(v<L){
			ans[i]=pre[v]-(u?pre[u-1]:0)+b;
			continue;
		}
		lst=L,b+=(L?pre[L-1]:0)-(u?pre[u-1]:0),r-=x[L]-y,L=0,R=u-1;
		v=lower_bound(x,x+n,x[lst]-r)-x;
		if(b+(u?pre[u-1]:0)>=Query(0,u-1)){
			ans[i]=(u?pre[u-1]:0)-(v?pre[v-1]:0)+b;
			continue;
		}
		while(L<R){
			mid=(L+R)>>1;
			if(b+(u?pre[u-1]:0)>=Query(mid+1,u-1))R=mid;
			else L=mid+1;
		}
		if(v>L){
			ans[i]=(u?pre[u-1]:0)-(v?pre[v-1]:0)+b;
			continue;
		}
		ans[i]=(u?pre[u-1]:0)-pre[L]+b;
	}
	for(int i=0;i<q;i++)cout<<ans[i]<<' ';
	cout<<'\n';
	return;
}
int lp,rp,llp,rrp;
inline void solve1(){
	for(int i=0;i<q;i++){
		cin>>b>>y>>r,lp=lower_bound(x,x+n,y)-x,rp=lp-1;
		llp=-1,rrp=-1;
		while(1){
			while(lp<n){
				if(r<abs(x[lp]-y))goto fail;
				r-=abs(x[lp]-y);
				if(b<a[lp]){
					y=x[lp];
					break;
				}
				else b+=a[lp],y=x[lp],lp++;
			}
			if(lp==n)break;
			while(rp>=0){
				if(r<abs(x[rp]-y))goto fail;
				r-=abs(x[rp]-y);
				if(b<a[rp]){
					y=x[rp];
					break;
				}
				else b+=a[rp],y=x[rp],rp--;
			}
			if(rp==-1)break;
			if(llp==lp&&rrp==rp)break;
			llp=lp,rrp=rp;
		}
		fail:ans[i]=b;
	}
	for(int i=0;i<q;i++)cout<<ans[i]<<' ';
	cout<<'\n';
	return;
}
void solve(){
	cin>>n>>q;
	for(int i=0;i<n;i++)cin>>a[i];
	for(int i=0;i<n;i++)cin>>x[i];
	if(n<=2000)solve1();
	else solvex();
	return;
}
int main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
//do not want to program any more.
//36+rand() .i expect it is purple so that i buhuibeixinshiwenzui
//key jielun is wrong.no no no...
