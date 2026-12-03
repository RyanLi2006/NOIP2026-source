#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N=500100,M=20,inf=0x3fffffffffffffff;
int n,m,a[N],x[N],pre[N],suf[N],stl[M][N],str[M][N];
#define sum(l,r) (pre[r]-pre[l-1])
// #define getl(pos) (a[pos]-suf[pos+1])
// #define getr(pos) (a[pos]-pre[pos-1])
int askl(int l,int r){
	int lg=__lg(r-l+1);
	return max(stl[lg][l],stl[lg][r-(1<<lg)+1]);
}
int askr(int l,int r){
	int lg=__lg(r-l+1);
	return max(str[lg][l],str[lg][r-(1<<lg)+1]);
}
int searchl(int pos,int r,int w){
	// for(int i=__lg(r+1);i>=0;i--) if(r-(1<<i)>=0&&stl[i][r]<=w) r-=(1<<i);
	// return r;
	int l=0,ret=pos+1;
	while(l<r){
		int mid=(l+r+1)>>1;
		if(askl(mid,pos)>w) l=mid;
		else r=mid-1,ret=mid;
	}
	return ret-1;
}
int searchr(int pos,int l,int w){
	// for(int i=__lg(n-l+1);i>=0;i--) if(l+(1<<i)<=n+1&&str[i][l]<=w) l+=(1<<i);
	// return l;
	int r=n+1,ret=pos;
	while(l<r){
		int mid=(l+r)>>1;
		if(askr(pos+1,mid)>w) r=mid;
		else l=mid+1,ret=mid;
	}
	return ret+1;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	x[0]=-inf,x[n+1]=inf;
	for(int i=1;i<=n;i++) cin>>x[i];
	pre[0]=suf[n+1]=0;
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i],str[0][i]=a[i]-pre[i-1];
	for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i],stl[0][i]=a[i]-suf[i+1];
	for(int j=1;j<M;j++){
		for(int i=1;i+(1<<(j-1))<=n;i++){
			stl[j][i]=max(stl[j-1][i],stl[j-1][i+(1<<(j-1))]);
			str[j][i]=max(str[j-1][i],str[j-1][i+(1<<(j-1))]);
		}
	}
	// for(int j=1;j<M;j++){
	// 	for(int i=1+(1<<(j-1));i<=n;i++){
	// 		stl[j][i]=max(stl[j-1][i],stl[j-1][i-(1<<(j-1))]);
	// 		// str[j][i]=max(str[j-1][i],str[j-1][i+(1<<(j-1))]);
	// 	}
	// }
	while(m--){
		int b,y,t;
		cin>>b>>y>>t;
		int pos=lower_bound(x+1,x+1+n,y)-x-1;
		int l=pos,r=pos+1;
		while(t>0){
			int rr=searchr(pos,r,b+sum(l+1,pos)-pre[pos]);
			if(x[rr]-y<=t) r=rr,t-=2*(x[rr]-y);
			else{
				r=max(r,(int)(upper_bound(x+1,x+1+n,y+t)-x));
				break;
			}
			if(b+sum(l+1,r-1)<min(a[l],a[r])) break;
			if(t<=0) break;
			int ll=searchl(pos,l,b+sum(pos+1,r-1)-suf[pos+1]);
			if(y-x[ll]<=t) l=ll,t-=2*(y-x[ll]);
			else{
				l=min(l,(int)(lower_bound(x+1,x+1+n,y-t)-x-1));
				break;
			}
			if(b+sum(l+1,r-1)<min(a[l],a[r])) break;
		}
		cout<<b+sum(l+1,r-1)<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	// int _st_=clock();
	int C,T;
	cin>>C>>T;
	while(T--) solve();
	// cerr<<(clock()-_st_)*1000.0/CLOCKS_PER_SEC<<"ms\n";
	return  0;
}