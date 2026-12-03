/*
that's not good. only 8pts on t3
i wanna say sth but i dont know what to say
maybe afo for several days/months?

if you see this, i am luogu 936577.  
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=7,mod=1000000007;
int cid,t;
int n,a[N],vis[117650],base,ans;
int qpow(int x,int p){
	int res=1;
	while(p){
		if(p&1) res=res*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return res;
}
int hsh(){
	int res=0;
	for(int i=1;i<=n;++i){
		res=res*(n+1)+a[i];
	}
	return res;
}
void dfs(int x){
	int sum=0;
	for(int i=1;i<=n;++i) sum+=a[i];
	ans=(ans+qpow(base,sum))%mod; 
	vis[hsh()]=1;
	int tmp[N]; for(int i=1;i<=n;++i) tmp[i]=a[i];
	for(int l=1;l<=n;++l){
		for(int r=l;r<=n;++r){
			for(int val=l;val<=r;++val){
				for(int i=l;i<=r;++i) a[i]=val;
				int h=hsh();
				if(!vis[h]) dfs(h);
				for(int i=l;i<=r;++i) a[i]=tmp[i];
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin>>cid>>t;
	while(t--){
		cin>>n>>base;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=0;i<117650;++i) vis[i]=0;
		int h=hsh();
		ans=0;
		dfs(h);
		cout<<ans<<"\n";
	}
	return 0;
}
