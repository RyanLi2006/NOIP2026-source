#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;

const int INF=0x3f3f3f3f,P=1e9+7;
const ll LINF=0x3f3f3f3f3f3f3f3f;
const int N=5e5+5;
int c,t,n,q;
ll a[N],x[N];
bitset<N> vis,df;
ll b,y,r,ct;

ll s[N],st[N];

void solve(){
	// 2 3 4 5
	ct=0;
	for(int i=1;i<=n;++i) vis[i]=df[i]=false;
	ll nx,ni;
	bool f=true;
	while(ct<r){
		if(f) ni=upper_bound(x+1,x+n+1,y)-x;
		else ni=lower_bound(x+1,x+n+1,y)-1-x;
		while(ni>=1 and ni<=n and vis[ni]){
			if(f) ++ni;
			else --ni;
		}
		if(ni==0 or ni==n+1) break;
		nx=x[ni];
		if(ct+abs(nx-y)>r) break;
		ct+=abs(nx-y);
		y=nx;
		if(vis[ni]) continue;
		if(b>=a[ni]){
			b+=a[ni];
			vis[ni]=true;
		}else{
			if(df[ni]) break;
			f=not f;
			df[ni]=true;
		}
	}
}

void solveC(){
	// 7
	ll ti=upper_bound(x+1,x+n+1,r+y)-1-x;
	ll ni=upper_bound(st+1,st+ti+1,b)-1-st;
	b+=s[ni];
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(cin>>c>>t;t--;){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		for(int i=1;i<=n;++i){
			s[i]=s[i-1]+a[i];
			st[i]=max(st[i-1],a[i]-s[i-1]);
		}
		for(int i=1;i<=q;++i){
			cin>>b>>y>>r;
			if(y<x[1]) solveC();
			else solve();
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	cout.flush();
	return 0;
}
