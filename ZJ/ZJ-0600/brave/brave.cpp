#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,inf=1e18;

int n,q;
int a[N],sumar[N],sumal[N],limr[N],liml[N],liml_mir[N];
//1:1 n-i+1
int x[N],d[N];
//d[i]=x[i]-x[i-1] i>=2
int b,r,xst;
int lp,rp;
//lp=left_pointer
bool ifadd=true;

void init(){
	for(int i=0;i<=n+1;i++) sumar[i]=0,sumal[i]=0;
	limr[0]=-inf,liml[n+1]=-inf,limr[n+1]=inf,liml[0]=inf;
	ifadd=true;
}

void move_left(int st){
	if(r<0) return;
	if(st<=1){
		r=-1;
		cout<<b<<"\n";
		return;
	}
	lp=upper_bound(liml_mir+n-st+1,liml_mir+n+2,b-sumal[st])-liml_mir;
	lp=n+1-lp;
	if(x[st]-r>x[lp]){
		int p=lower_bound(x+1,x+st+1,x[st]-r)-x;
		cout<<b+sumal[p]-sumal[st]<<" ";
		r=-1;
		return;
	}
	if(st==lp+1){
		if(!ifadd){
			cout<<b<<" ";
			r=-1;
			return;
		}
		else{
			ifadd=false;
			r-=(x[st]-x[lp])+(x[rp]-x[lp]);
			lp++;
			return;
		}
	}
	else{
		ifadd=true;
		if(lp==0){
			b+=sumal[0]-sumal[st];
			cout<<b<<" ";
			r=-1;
			return;
		}
		else{
			b+=sumal[lp+1]-sumal[st];
			r-=x[st]-x[lp]+x[rp]-x[lp];
			lp++;
			return;
		}
	}
}

void move_right(int st){
	if(r<0) return;
	if(st>=n){
		cout<<b<<" ";
		r=-1;
		return;
	}
	rp=upper_bound(limr+st,limr+n+2,b-sumar[st])-limr;
	if(x[st]+r<x[rp]){
		int aaa;
		if(st==0) aaa=1;
		else aaa=st;
		int p=upper_bound(x,x+n+1,x[aaa]+r)-x;
		p--;
//		cout<<p<<" ";
		cout<<b+sumar[p]-sumar[st]<<" ";
		r=-1;
		return;
	}
	if(st==rp-1){
		if(!ifadd){
			cout<<b<<" ";
			r=-1;
			return;
		}
		else{
			ifadd=false;
			r-=(x[rp]-x[st])+(x[rp]-x[lp]);
			rp--;
			return;
		}
	}
	else{
		ifadd=true;
		if(rp==n+1){
			b+=sumar[n]-sumar[st];
			cout<<b<<" ";
			r=-1;
			return;
		}
		else{
			b+=sumar[rp-1]-sumar[st];
			r-=x[rp]-x[st]+x[rp]-x[lp];
			rp--;
			return;
		}
	}
	
}

void solve(){
	cin>>n>>q;
	init();
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sumar[i]=sumar[i-1]+a[i];
		limr[i]=max(limr[i-1],a[i]-sumar[i]);
	}
	for(int i=n;i>=1;i--) sumal[i]=sumal[i+1]+a[i], liml[i]=max(liml[i+1],a[i]-sumal[i]);
	for(int i=0;i<=n+1;i++) liml_mir[i]=liml[n-i+1];
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[0]=-inf;
	
	for(int i=1;i<=q;i++){
		cin>>b>>xst>>r;
		if(xst>x[n]){
			cout<<b<<" ";
			return;
		}
		lp=upper_bound(x,x+n+1,xst)-x;
		rp=lp-1;
		if(rp>0) r+=xst-x[rp];
		while(r>=0){
			move_right(rp);
			if(r<0) break;
			move_left(lp);
		}
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int cc,tt;
	cin>>cc>>tt;
	while(tt--){
		solve();
		cout<<"\n";
	}
	return 0;
}