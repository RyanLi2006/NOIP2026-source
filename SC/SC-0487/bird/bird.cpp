#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef double db;
const int N=5005,mod=1e9+7;
const ll inf=1LL<<60;

inline int read(){
	int w=1,s=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		s=(s<<3)+(s<<1)+ch-'0';
		ch=getchar();
	}
	return w*s;
}

int c,T,n,p,a[N];
map<vector<int>,bool> mp;
ll ans;

inline ll qpow(ll a,ll b){
	ll ans=1;
	for(;b;b>>=1LL){
		if(b&1LL) ans=ans*a%mod;
		a=a*a%mod;
	}
	return ans;
}

inline vector<int> change(vector<int> g,int l,int r,int num){
	vector<int> P; P.clear();
	for(int i=0;i<l-1;i++){
		P.push_back(g[i]);
	}
	for(int i=l-1;i<=r-1;i++){
		P.push_back(num);
	}
	for(int i=r;i<n;i++){
		P.push_back(g[i]);
	}
	return P;
}

inline void dfs(vector<int> now){
	if(mp[now]) return;
	mp[now]=true;
	int num=0;
	for(auto i:now) num+=i;
	ans=(ans+qpow(1LL*p,1LL*num))%mod;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int k=l;k<=r;k++){
				dfs(change(now,l,r,k));
			}
		}
	}
}

inline void solve1(){
	mp.clear();
	vector<int> cur;
	for(int i=1;i<=n;i++){
		cur.push_back(a[i]);
	}
	ans=0;
	dfs(cur);
	printf("%lld\n",ans);
}

inline void solve(){
	n=read(),p=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	if(n<=6){
		solve1();
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--){
		solve();
	}
} 