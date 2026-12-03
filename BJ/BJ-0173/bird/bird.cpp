#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define _rep(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const int N=600005,mod=1000000007;
inline void ckmin(int& x,int y){x=min(x,y);}
inline void ckmax(int& x,int y){x=max(x,y);}
inline void ckmul(int& x,int y){x=(x*y)%mod;}
int _,__,n,ans,p;
map<vector<int>,int> mp;
inline int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1) ckmul(ans,x);
		ckmul(x,x),y>>=1;
	}
	return ans;
}
inline void dfs(vector<int> v){
	if(mp[v]) return;
	mp[v]=1;
	int sum=0;
	rep(o,1,n) sum+=v[o];
	ans+=qpow(p,sum);
	rep(o,1,n) _rep(l,o,1) rep(r,o,n){
		vector<int> nv=v;
		rep(i,l,r) nv[i]=o;
		dfs(nv);
	}
}
void genshin(){
	mp.clear();
	vector<int> v0;
	v0.push_back(0);
	int x;
	ans=0;
	scanf("%lld%lld",&n,&p);
	rep(i,1,n) scanf("%lld",&x),v0.push_back(x);
	dfs(v0);
	printf("%lld\n",ans);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&__,&_);
	while(_--) genshin();
	return 0;
}
/*
We cast a spell on twilight
Pulling back the velvet curtain, making legends rise
We're living in elation
Like tomorrow never never ever will arrive
Ba ee ya ee ba ba ee ya ee
Ba ee ya ee yeah
Ba ee ya ee ba ba ee ya ee
Ba ee ya
It's time to light up

12:42 Why I can't get any partial points?????
*/
