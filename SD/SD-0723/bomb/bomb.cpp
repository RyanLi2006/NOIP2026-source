#include<bits/stdc++.h>
#define int long long
#define inf INT_MAX
#define linf LLONG_MAX
#define pii pair<int,int>
#define fi first
#define se second
#define vi vector<int>
#define vpii vector<pii>
#define eb emplace_back
#define pob pop_back
#define pof pop_front
#define pf push_front
#define emp emplace
#define ef emplace_front
#define beg begin
#define all(x) beg(x),end(x)
#define allt(x,y,z) beg(x)+y,beg(x)+z
#define rep(x,y,z) for(int x=(y);x<=(z);x++)
#define per(x,y,z) for(int x=(y);x>=(z);x--)
#define debug(x) cerr<<" debug "<<#x<<" = "<<(x)<<" at line "<<__LINE__<<"\n";
using namespace std;
int C,_;
int n,q;
#define N 200005
int a[N];
int b[N]; 
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	for(cin>>C>>_;_--;){
		cin>>n>>q;
		rep(i,1,n) cin>>a[i]>>b[i];
		int s=0;
		rep(i,1,n) s+=b[i];
		rep(i,2,n){
			int u,v;
			cin>>u>>v; 
		} 
		  rep(i,1,q){
		  	int x,y;
			  cin>>x>>y;
			  cout<<s<<"\n"; 
		  }
	}
}

