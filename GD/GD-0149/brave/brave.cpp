#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=500005,maxl=19;
int c_,T_,n,q;
int pos[maxn],a[maxn];ll sum[maxn];
int st[maxl][maxn],pw[maxl],lg[maxn];
void Sinit(){
	pw[0]=1;for(int i=1;i<maxl;i++) pw[i]=(pw[i-1]<<1);
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int j=1;j<maxl;j++) for(int i=1;i+pw[j]-1<=n;i++) st[j][i]=max(st[j-1][i],st[j-1][i+pw[j-1]]);
}
inline int query(int l,int r){
	const int k=lg[r-l+1];
	return max(st[k][l],st[k][r-pw[k]+1]);
}
ll get(ll b,int l,int r,ll t,bool op){
	if(!op){
		if(r>=n) return b;
		int L=r+1,R=n,M;
		while(L<R){
			M=(L+R>>1);
			if(query(r+1,M)>b) R=M;
			else L=M+1;
		}
		if(t<pos[R]-pos[r]){
			const int x=upper_bound(pos+1,pos+1+n,pos[r]+t)-pos-1;
			return b+sum[x]-sum[r];
		}
		b+=sum[R-1]-sum[r],t-=pos[R]-pos[r];
		if(b>=a[R]) return get(b+a[R],l,R,t,0);
		else{
			if(t<pos[R]-pos[l]||l<=1||a[l-1]>b) return b;
			t-=pos[R]-pos[l];
			return get(b,l,R-1,t,1);
		}
	}
	else{
		if(l<=1) return b;
		int L=1,R=l-1,M;
		while(L<R){
			M=(L+R+1>>1);
			if(query(M,l-1)>b) L=M;
			else R=M-1;
		}
		if(t<pos[l]-pos[L]){
			const int x=lower_bound(pos+1,pos+1+n,pos[l]-t)-pos;
			return b+sum[l-1]-sum[x-1];
		}
		b+=sum[l-1]-sum[L],t-=pos[l]-pos[L];
		if(b>=a[L]) return get(b+a[L],L,r,t,1);
		else{
			if(t<pos[r]-pos[L]||r>=n||a[r+1]>b) return b;
			t-=pos[r]-pos[L];
			return get(b,L+1,r,t,0);
		}
	}
}
ll sol(int b,int p,ll t){
	if(p>pos[n]){return b;}
	const int x=lower_bound(pos+1,pos+1+n,p)-pos;
	if(t<pos[x]-p){return b;}
	t-=pos[x]-p,p=pos[x];
	if(b>=a[x]){
		return get(b+a[x],x,x,t,0);
	}
	else{
		if(x<=1||t<p-pos[x-1]) return b;
		t-=p-pos[x-1],p=pos[x-1];
		if(b<a[x-1]) return b;
		return get(b+a[x-1],x-1,x-1,t,1);
	}
}
void Solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],st[0][i]=a[i],sum[i]=sum[i-1]+a[i];
	Sinit();
	for(int i=1;i<=n;i++) cin>>pos[i];
	for(int i=1,b,p;i<=q;i++){
		ll t;
		cin>>b>>p>>t;
		cout<<sol(b,p,t)<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c_>>T_;
	while(T_--){
		Solve();
	}
	return 0;
}

