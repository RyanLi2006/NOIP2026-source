#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define dep(i,r,l) for(int i=(r);i>=(l);i--)
#define pii pair<int,int>
#define fi first
#define se second
const int N=2e5+15,M=1e7+15,inf=1e9,mod=1e9+7;const ll infl=1e15;
using namespace std;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=1ull*ans*a%mod;
		a=1ull*a*a%mod,b>>=1;
	}
	return ans;
}

int n,p,a[N],b[N],d[N],l[N],r[N],w[N];
unordered_map<int,bool> mp;
int ans;//,cnt;

void dfs(int u){
	if(u==n+1){
		rep(i,1,n) d[i]=i;
		do{
//			cnt++;
			rep(i,1,n) w[i]=a[i];
			rep(i,1,n) rep(j,l[d[i]],r[d[i]]) w[j]=d[i];
			int res=0;
			rep(i,1,n) res=res*10+w[i];
			if(mp.find(res)==mp.end()){
//				cerr<<res<<'\n';
				mp[res]=1;
				int s=0;
				rep(i,1,n) s+=w[i];
				ans=ans+qpow(p,s);
//				cerr<<qpow(p,s)<<'\n';
				if(ans>=mod) ans-=mod;
			}
		}while(next_permutation(d+1,d+1+n));
		return ;
	}
	rep(i,1,u) rep(j,u,n){
		l[u]=i,r[u]=j;
		dfs(u+1);
	}
	l[u]=u+1,r[u]=u;
	dfs(u+1);
}

void solve(){
	cin>>n>>p;
	rep(i,1,n) cin>>a[i];
	ans=0;
	mp.clear();
	dfs(1);
	cout<<ans<<'\n';
//	cerr<<cnt<<'\n';
}

#define NAME "bird"

signed main(){
#ifdef NAME
	freopen(NAME".in","r",stdin);
	freopen(NAME".out","w",stdout);
#endif 
	std::ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,_;cin>>c>>_;
	while(_--) solve();
	return 0;
}
/*
后面会 gunmu 分怎么办/lh，我还不想回去学常规

这个咋判定啊，有点难啊

a_i = i 和 a_i = 0 有什么区别吗

先把正着的跑一边，然后再把反着的跑一遍
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

0 1
6 401096365
2 2 2 2 2 4

15
28
29571247
801684720
130589849

*/