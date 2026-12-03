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
int n,p;
#define mod 1000'000'007
#define N 5005
int a[N];
namespace sub1{
	int f[1<<16];
	int pw[400];
	bool check(){
		return C<=2;
	}
	int d[N];
	int vis[N];
	int tot[N];
	int ans;
	void dfs(int x){
		if(x==n+1){
			rep(i,1,n) vis[i]=0;
//			cerr<<"D:" ;
//			rep(i,1,n) cerr<<d[i]<<" ";
//			cerr<<"\n";
			rep(ic,1,n){
				int ok=0;
				rep(l,1,n){
					per(r,n,l){
						int v=-1;
						rep(k,l,r){
							if(vis[k]) continue;
							if(v==-1) v=d[k];
							else{
								if(v!=d[k]){
									v=-1;
									break;
								}
							}
						}
						if(v!=-1&&l<=v&&v<=r){
							ok=1; 
							rep(i,l,r) vis[i]=1;
							break;
						}
					}
					if(ok) break;
				}
			}
			rep(i,1,n){
				if(!vis[i]) if(a[i]!=d[i]) return;
			} 
			int sum=0;
			rep(i,1,n) sum+=d[i];
//			debug(sum);
			tot[sum]++;
			ans+=pw[sum];
			ans%=mod; 
			return;
		}
		rep(i,0,n){
			d[x]=i;
			dfs(x+1); 
		}
	}
	void solve(){ 
		ans=0;
		pw[0]=1;
		rep(i,1,n*n){ 
			pw[i]=pw[i-1]*p%mod;
		} 
		dfs(1);
//		rep(i,0,n*n){ 
//			cerr<<"tot["<<i<<"]= "<<tot[i]<<"\n"; 
//		}
		cout<<ans<<"\n";
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	for(cin>>C>>_;_--;){
		cin>>n>>p;
		rep(i,1,n) cin>>a[i];
		sub1::solve();
	}
}
/*
0 1
6 1
1 2 3 4 5 6
6 352823023
2 1 1 4 3 6
6 352823023
2 1 1 4 3 6
6 352823023
2 1 1 4 3 6
6 352823023
2 1 1 4 3 6
*/
