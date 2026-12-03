#include<bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
const int K = 20;
int a[N],n;
long long x[N],lstt[K][N],rstt[K][N],lsum[N],rsum[N];
int askl(int st,long long t,long long now){
//	cout<<"askl "<<st<<' '<<t<<' '<<now<<'\n';
	int mx = upper_bound(x+1,x+n+1,x[st]+t)-x;
	long long s = now-lsum[st-1];
	for(int i=K-1;i>=0;i--){
		if(st+(1<<i)-1>n) continue;
		if(s>=lstt[i][st]) st+=(1<<i);
	}
//	cout<<"ans "<<min(st,mx)<<'\n';
	return min(st,mx);
}
int askr(int st,long long t,long long now){
	int mn = lower_bound(x+1,x+n+1,x[st]-t)-x-1;
	long long s = now-rsum[st+1];
	for(int i=K-1;i>=0;i--){
		if(st<(1<<i)) continue;
		if(s>=rstt[i][st]) st-=(1<<i);
	}
	return max(st,mn);
}
int main(){// expect 100pts
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--){
		int q;
		cin>>n>>q;	
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) lsum[i] = lsum[i-1]+a[i];
		rsum[n+1] = 0;
		for(int i=n;i;i--) rsum[i] = rsum[i+1]+a[i];
		for(int i=1;i<=n;i++) lstt[0][i] = a[i]-lsum[i-1],rstt[0][i] = a[i]-rsum[i+1];
		for(int i=1;i<K;i++) for(int j=1;j+(1<<i)-1<=n;j++) lstt[i][j] = max(lstt[i-1][j],lstt[i-1][j+(1<<(i-1))]);
		for(int i=1;i<K;i++) for(int j=n;j>=(1<<i);j--) rstt[i][j] = max(rstt[i-1][j],rstt[i-1][j-(1<<(i-1))]);
		while(q--){
			long long b,r;
			int y;
			cin>>b>>y>>r;
			int nr = lower_bound(x+1,x+n+1,y)-x,nl = nr-1;
			if(nr==n+1||x[nr]-y>r){
				cout<<b<<' ';
				continue;
			}
			r-=x[nr]-y;
			while(true){
				bool fg = true;
				int nnr = askl(nr,r,b);
				b+=lsum[nnr-1]-lsum[nr-1];
				if(nnr>n||!nl) break;
				r-=x[nnr]-x[nr],r-=x[nnr]-x[nl];
				if(nr!=nnr) fg = false;
				nr = nnr;
				if(r<0) break;
				int nnl = askr(nl,r,b);
				b+=rsum[nnl+1]-rsum[nl+1];
				if(!nnl) break;
				r-=x[nl]-x[nnl],r-=x[nr]-x[nnl];
				if(nl!=nnl||nr>n) fg = false;
				nl = nnl;
				if(r<0) break;
				if(fg) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
