#include <bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define ll long long
#define pb push_back
#define fi first
#define se second

using namespace std;

const int N=10,mod=1e9+7;
int n,a[N],b[N],p;
ll ans=0;
int pw[N*N],cnt[N*N];
bool f[1<<N];
bool check(){
	rep(i,0,(1<<n)-1)f[i]=0;
	f[0]=1;
	rep(i,0,(1<<n)-1){
		bool F=1;
		rep(j,0,n-1)if((i>>j&1)&&a[j]!=b[j])F=0;
		f[i]=F;
		if(f[i])continue;
		rep(l,0,n-1){
			int mx=-1e9,mn=1e9;
			int nf=i;
			rep(r,l,n-1){
				if(i>>r&1){
					mx=max(mx,b[r]);
					mn=min(mn,b[r]);
					nf-=(1<<r);
				}
				if(mx<=r+1&&mn>=l+1&&mx==mn){
					f[i]|=f[nf];
				}
			}
		}
	}
	return f[(1<<n)-1];
}
void dfs(int x,int s){
	if(x>=n){
		if(check()){
			//rep(i,0,n-1)cout<<b[i]<<' ';
			//cout<<'\n';
			(ans+=pw[s])%=mod;
			//++cnt[s];
			return;
		}
		return;
	}
	rep(i,0,n)b[x]=i,dfs(x+1,s+i);
}

void solve(){
	cin>>n>>p;
	rep(i,0,n-1){
		cin>>a[i];
	}
	ans=0;
	pw[0]=1;
	rep(i,1,n*n)pw[i]=1ll*pw[i-1]*p%mod;
	dfs(0,0);
	//rep(i,0,n*n)cout<<cnt[i]<<' ';
	cout<<ans<<'\n';
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	int cid,T=1;
	cin>>cid;
	cin>>T;
	while(T--)solve();
	

	return 0;
}


/*
qing noip xiao jie dui wo hao dian /kel
0 1
6 1
1 2 3 4 5 6
*/
