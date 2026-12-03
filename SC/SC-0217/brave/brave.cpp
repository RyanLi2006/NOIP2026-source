#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2010;
int c,T,n,q;
int a[N],x[N],b,y,r,t,m[N];
bool l[N];
void solve(){
	int id=lower_bound(x+1,x+n+1,y)-x;
	while(r>=abs(y-x[id])){
		if(m[id]==b) break;
		m[id]=b;
		r-=abs(y-x[id]);
		y=x[id];
		if(!l[id]){
			id+=t;
			if(id<1||id>n) break;
			continue;
		}
		if(b>=a[id]){
			l[id]=0;
			b+=a[id];
			id+=t;
			if(id<1||id>n) break;
		}
		else{
			t*=-1;
			id+=t;
			if(id<1||id>n) break;
		}
	}
	cout<<b<<' ';
}
const int M = 2e5+10;
int a_c[M],x_c[M];
void solve_C(){
	int id=1;
	while(r>=x_c[id]-y){
		r-=(x_c[id]-y);
		y=x_c[id];
		if(b>=a_c[id]){
			b+=a_c[id];
			++id;
			if(id>n) break;
		}
		else break;
	}
	cout<<b<<' ';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		if(c>=15&&c<=17){
			for(int i=1;i<=n;++i) cin>>a_c[i];
			for(int i=1;i<=n;++i) cin>>x_c[i];
			for(int j=1;j<=q;++j){
				cin>>b>>y>>r;
				solve_C();
			}
			continue;
		}
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		for(int j=1;j<=q;++j){
			cin>>b>>y>>r;
			memset(l,1,sizeof(l));
			memset(m,0,sizeof(m));
			t=1;
			solve();
		}
		cout<<'\n';
	}
	return 0;
}