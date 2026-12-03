#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+10;
const int inf = 0x3f3f3f3f3f3f3f3f;
int len[N],a[N];
int n,q;
struct typex{
	bool k;
	int wz;
};
struct type1{
	long long st[20][N],sum[N],a[N];
	int n;
	int nxt[20][N];
	void init(){
		sum[0] = 0;
		for(int i = 1;i<=n;i++){
			sum[i] = sum[i-1]+a[i];
			st[0][i] = a[i]-sum[i-1];
			nxt[0][i] = n,i+1;
		}
		for(int i = 1;i<=19;i++){
			for(int j = 1;j<=n;j++){
				nxt[i][j] = nxt[i-1][nxt[i-1][j]];
				st[i][j] = max(st[i-1][nxt[i-1][j]],st[i-1][j]);
			}
		}
	}
	typex find(int x,int k){
		bool fg = 0;
		for(int j = 19;j>=0;j--){
			if(st[j][x]<=k){
				fg = 1;
				x = nxt[j][x];
			}
		}
		return {fg,x+1};
	}
}st1;
struct type2{
	long long st[20][N],sum[N],a[N];
	int n;
	int nxt[20][N];
	void init(){
		sum[n+1] = 0;
		for(int i = n;i>=1;i--){
			sum[i] = sum[i+1]+a[i];
			st[0][i] = a[i]-sum[i+1];
			nxt[0][i] = i-1;
		}
		for(int i = 1;i<=19;i++){
			for(int j = 1;j<=n;j++){
				nxt[i][j] = nxt[i-1][nxt[i-1][j]];
				st[i][j] = max(st[i-1][nxt[i-1][j]],st[i-1][j]);
			}
		}
	}
	typex find(int x,int k){
		bool fg = 0;
		for(int j = 19;j>=0;j--){
			if(st[j][x]<=k){
				fg = 1;
				x = nxt[j][x];
			}
		}
		return {fg,x-1};
	}
}st2;
int find(int x){
	int l = 1,r = n,ans = n+1;
	while(l<=r){
		int mid = (l+r)/2;
		if(a[mid]<x)	l = mid+1;
		else r = mid-1,ans = mid;
	}
	return ans;
}
int find2(int x,int k){
	int l = 1,r = n,ans = 0;
	while(l<=r){
		int mid = (l+r)/2;
		if(a[mid]-x<=k){
			ans = mid;
			l = mid+1;
		}else r = mid-1;
	}
	return ans;
}
int find3(int x,long long k){
	int l = 1,r = n,ans = n+1;
	while(l<=r){
		int mid = (l+r)/2;
		if(x-a[mid]<=k){
			ans = mid;
			r = mid-1;
		}else{
			l = mid+1;
		}
	}
	return ans;
}
void solve2(){
	long long b,y,t;
	cin>>b>>y>>t;
	int f = find(y);
	if(f==n+1){
		cout<<b;
		return;
	}
	int l = f-1,r = f;
	long long fg1 = st1.sum[r-1],fg2 = st2.sum[l+1];
	typex nf = st1.find(r,b-fg1);
	bool fg = 0;
	if(a[nf.wz]-y<=t){
		if(nf.k) b += st1.sum[nf.wz-1]-st1.sum[r-1];
		if(nf.k) r = nf.wz;
		t-=a[nf.wz]-y;
	}else{
		int wz = find2(y,t);
		if(wz>=r&&nf.k) b+=st1.sum[wz]-st1.sum[r-1];
		cout<<b;
		return;
	}
	if(r>n){
		cout<<b;
		return;
	}
	nf = st2.find(l,b-fg2);
	if(a[r]-a[nf.wz]<=t){
		if(nf.k) b += st2.sum[nf.wz+1]-st2.sum[l+1];
		else{
			cout<<b;
			return;
		}
		t-=(a[r]-a[nf.wz]);
		l = nf.wz;
	}else{
		int wz = find3(a[r],t);
		if(wz<=l&&nf.k)	b+=st2.sum[wz]-st2.sum[l+1];
		cout<<b;
		return;
	}
	if(l<1){
		cout<<b;
		return;
	}
	while(1){
		fg1 = st1.sum[r-1],fg2 = st2.sum[l+1];
		typex nf = st1.find(r,b-fg1);
		if(a[nf.wz]-a[l]<=t){
			if(nf.k) b+=st1.sum[nf.wz-1]-st1.sum[r-1];
			else{
				cout<<b;
				return;
			}
			r = nf.wz;
		}else{
			int wz = find2(a[l],t);
			if(wz>=r&&nf.k) b+=st1.sum[wz]-st2.sum[r-1];
			cout<<b;
			return;
		}
		if(r>n){
			cout<<b;
			return;
		}
		nf = st2.find(l,b-fg2);
		if(a[r]-a[nf.wz]<=t){
			if(nf.k) b+=st2.sum[nf.wz+1]-st2.sum[l+1];
			else{
				cout<<b;
				return;
			}
			l = nf.wz;
		}else{
			int wz = find3(a[r],t);
			if(wz<=l&&nf.k) b+=st2.sum[wz]-st2.sum[l+1];
			cout<<b;
			return;
		}
		if(l<1){
			cout<<b;
			return;
		}
	}
}
void solve(){
	cin>>n>>q;
	st1.n = st2.n = n;
	for(int i = 1;i<=n;i++){
		cin>>st1.a[i];
		st2.a[i] = st1.a[i];
	}
	a[n+1] = inf;
	a[0] = -inf;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
	}
	st1.init();
	st2.init();
	while(q--){
		solve2();
		if(q) cout<<" ";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
		if(T) cout<<'\n';
	};
	return 0;
}
//check your long long!!!!!
/*
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000
*/

