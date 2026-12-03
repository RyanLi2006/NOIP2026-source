#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(a,b,c) for(int a=(b);a<=(c);++a)
#define per(a,b,c) for(int a=(b);a>=(c);--a)
const int N=5e5+5;
const ll INF=1e18;
int c,T;
int n,q;
int a[N];
ll x[N];
ll ps[N],ss[N];
ll pv[N],sv[N];
ll rmx[20][N],lmx[20][N];
int calc(int i,ll b,bool dir){
	if(dir){
		per(j,19,0) if(i+(1<<j)-1<=n&&rmx[j][i]<=b) i+=1<<j;
		if(pv[i]<=b) ++i;
	}
	else{
		per(j,19,0) if(i-(1<<j)+1>0&&lmx[j][i-(1<<j)+1]<=b) i-=1<<j;
		if(sv[i]<=b) --i;
	}
	return i;
}
ll solve(ll b,ll y,ll t,int l,int r,bool dir){
	if(dir){
		if(r==n+1) return b;
		int j=calc(r,b-ps[r-1],1);
		if(x[j]-y>t){
			j=upper_bound(x+1,x+n+1,y+t)-x-1;
			return j<r?b:b+ps[j]-ps[r-1];
		}
		b+=ps[j-1]-ps[r-1];
		if(j==n+1||b<a[l]) return b;
		return solve(b,x[j],t-x[j]+y,l,j,0);
	}
	else{
		if(!l) return b;
		int j=calc(l,b-ss[l+1],0);
		if(y-x[j]>t){
			j=lower_bound(x+1,x+n+1,y-t)-x;
			return j>l?b:b+ss[j]-ss[l+1];
		}
		b+=ss[j+1]-ss[l+1];
		if(!j||b<a[r]) return b;
		return solve(b,x[j],t-y+x[j],j,r,1);
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		rep(i,1,n) cin>>a[i];
		rep(i,1,n) cin>>x[i];
		x[0]=-INF,x[n+1]=INF;
		pv[n+1]=sv[0]=INF;
		rep(i,1,n) ps[i]=ps[i-1]+a[i];
		ss[n+1]=0;
		per(i,n,1) ss[i]=ss[i+1]+a[i];
		rep(i,1,n) pv[i]=a[i]-ps[i-1];
		rep(i,1,n) rmx[0][i]=pv[i];
		rep(i,1,19) rep(j,1,n-(1<<i)+1) rmx[i][j]=max(rmx[i-1][j],rmx[i-1][j+(1<<i-1)]);
		per(i,n,1) sv[i]=a[i]-ss[i+1];
		rep(i,1,n) lmx[0][i]=sv[i];
		rep(i,1,19) rep(j,1,n-(1<<i)+1) lmx[i][j]=max(lmx[i-1][j],lmx[i-1][j+(1<<i-1)]);
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			cout<<solve(b,y,r,upper_bound(x+1,x+n+1,y)-x-1,lower_bound(x+1,x+n+1,y)-x,1)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
