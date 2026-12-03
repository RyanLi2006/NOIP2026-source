#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=17,mod=1e9+7,INF=2e9;
#define rep(i,l,r)	for(int i=(l);i<=(r);i++)
#define atrep(i,l,r)	for(int i=(r);i>=(l);i--)
int dp[N][1<<N];
int qp(int a,int b,int p){
	int res=1;
	while(b){
		if(b&1)	res=res*a%p;
		b>>=1,a=a*a%p;
	}
	return res;
}
int a[N],pw[N*N];
bool check(int x,int y,int p){
	rep(i,x,y){
		if(a[i]!=p)	return 0;
	}
	return 1;
}
int n,p;
namespace baoli{
	map<int,int>mp;
	int p[N];
	int gx(){
		int res=0,P=n+1;
		rep(i,1,n){
			res=res*P+p[i];
		}
		return res;
	}
	void dfs(int u){
		if(mp.count(gx()))	return;
		int sum=0;
		rep(i,1,n)	sum+=p[i];
//		rep(i,1,n)	cout<<p[i]<<" ";
//		cout<<endl;
		mp[gx()]=sum;
		int tmp[8];
		memset(tmp,0,sizeof tmp);
		rep(l,1,n){
			rep(r,l,n){
				rep(k,l,r){
					rep(pos,l,r){
						tmp[pos]=p[pos];
						p[pos]=k;
					}
					dfs(u+1);
					rep(pos,l,r){
						p[pos]=tmp[pos];
					}
				}		
			}
		}
	}
	void solve(){
		mp.clear();
		rep(i,1,n)	p[i]=a[i];
		dfs(1);
		int res=0;
		for(auto [l,r]:mp){
			res+=pw[r];
			res%=mod;
		}
		cout<<res<<endl;
	}
}
void solve(){
	cin>>n>>p;
	rep(i,1,n)	cin>>a[i];
	pw[0]=1;
	rep(i,1,n*n)	pw[i]=pw[i-1]*p%mod;
	if(n<=6){
		baoli::solve();
		return ;
	}
	rep(i,0,n){
		rep(S,0,(1<<n)-1){
			dp[i][S]=0;
		}
	}
	dp[0][0]=1;
	rep(i,1,n){
		rep(S,0,(1<<n)-1){
			if(a[i]==0){
				dp[i][S]+=dp[i-1][S];
				dp[i][S]%=mod;
			}
			rep(co,1,n){
				if((S>>(co-1))&1){
					continue;
				}
				rep(j,0,i-1){//[j+1,i]
					int sum=(i-j)*co;
					if((co>=j+1&&co<=i)||(check(j+1,i,co))){
						dp[i][(1<<(co-1))|S]+=dp[j][S]*pw[sum]%mod;
						dp[i][(1<<(co-1))|S]%=mod;
					}
				}
			}
		}
	}
	int res=0;
	rep(S,0,(1<<n)-1){
		res+=dp[n][S];
		res%=mod;
	}
	cout<<res<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	rep(i,1,T){
		solve();
	}
}