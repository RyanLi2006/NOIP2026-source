#include<bits/stdc++.h>
using namespace std;
const int N=20,mod=1e9+7;
#define ll long long
#define pb push_back

template<typename T> void chkmax(T &x,T y) {if(y>x) x=y;}
template<typename T> void chkmin(T &x,T y) {if(y<x) x=y;}

ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) res=res*x%mod;
		y/=2;
		x=x*x%mod; 
	}
	return res; 
} 

int n,p;
int a[N];

struct node{
	int x,y,z;
}; 

vector<node>op;

vector<int>b(10);

set<vector<int>>st;

void calc(){
	for(int i=1;i<=n;i++) b[i]=a[i];
	
	for(auto _:op){
		int x=_.x;
		int l=_.y;
		int r=_.z;
		
		for(int i=l;i<=r;i++){
			b[i]=x; 
		}
	}
	
	st.insert(b);
	return;
}

int vis[N][N][N];
int R[N][N];

void dfs(int d){
	calc();
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=n;r>=R[x][l];r--){
				if(vis[x][l][r]) continue;
				op.pb({x,l,r});
				int tmp=R[x][l];
				R[x][l]=r;
				vis[x][l][r]=1;
				dfs(d+1);
				R[x][l]=tmp;
				op.pop_back(); 
				vis[x][l][r]=0;
			}
		}
	}
} 


void solve(){
	
	ll ans=0;
	
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			R[i][j]=i;
		}
	}
	
	dfs(1); 
	
	for(auto b:st){
		ll sum=0;
		for(int i=1;i<=n;i++) sum+=b[i];
		ans=(ans+qpow(p,sum))%mod;
	} 
	
	cout<<ans<<'\n';
	
	st.clear();
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			for(int k=1;k<=n;k++) vis[i][j][k]=0;
		}
	} 
	op.clear(); 
	
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	
	return 0;
}
