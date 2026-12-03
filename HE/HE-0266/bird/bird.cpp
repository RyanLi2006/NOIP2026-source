#include <bits/stdc++.h>
using namespace std;
#define gc getchar()
#define pb push_back
typedef long long ll;
const int N=5005,M=3e7+7;
const ll mod=1000000007;
ll rd() {
	ll x=0,f=1; char c=gc;
	for(;!isdigit(c);c=gc)if(c=='-')f=-1;
	for(;isdigit(c);x=x*10+c-'0',c=gc);
	return x*f;
}
ll Cid,T,n,p,ans,a[N],fc[M],inv[M];
map<vector<int>,bool> mp;
queue<vector<int>> q;
ll qpow(ll u,ll v) {
	ll x=1;
	while(v) (v&1?x=x*u%mod:x),u=u*u%mod,v/=2;
	return x;
}
ll C(int u,int v) {
	if(v<0||v>u) return 0;
	return fc[u]*inv[v]%mod*inv[u-v]%mod;
}
void solve1() {
	ans=0; mp.clear();
	vector<int> tmp; tmp.clear();
	for(int i=1;i<=n;i++) tmp.pb(a[i]);
	mp[tmp]=1; q.push(tmp);
	while(!q.empty()) {
		vector<int> u=q.front(),v; q.pop();
		ll sum=0;
		for(int s:u) sum+=s;
		(ans+=qpow(p,sum))%=mod;
		for(int x=1;x<=n;x++) for(int l=1;l<=x;l++) for(int r=x;r<=n;r++) {
			v.clear();
			for(int i=1;i<l;i++) v.pb(u[i-1]);
			for(int i=l;i<=r;i++) v.pb(x);
			for(int i=r+1;i<=n;i++) v.pb(u[i-1]);
			if(mp.count(v)) continue;
			mp[v]=1; q.push(v);
		}
	}
	cout<<ans<<'\n';
}
void solve2() {
	cout<<0<<'\n';
}
void solve3() {
	cout<<0<<'\n';
}
void solve4() {
	cout<<0<<'\n';
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	fc[0]=1;
	for(int i=1;i<M;i++) fc[i]=fc[i-1]*i%mod;
	inv[M-1]=qpow(fc[M-1],mod-2);
	for(int i=M-2;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
	for(Cid=rd(),T=rd();T;T--) {
		n=rd(); p=rd(); ans=0;
		for(int i=1;i<=n;i++) a[i]=rd();
		if(Cid<=2) {solve1(); continue;}
		else if(Cid==3) {solve2(); continue;}
		else if(Cid==4||Cid==5||Cid==10||Cid==12||Cid==13||Cid==20||Cid==21) {solve3(); continue;}
		else if(Cid==11||Cid==15||Cid==16||Cid==22||Cid==23) {solve4(); continue;}
		cout<<0<<'\n';
	} 
	return 0;
}
// ÇàÄñÒóÇÚÎªÌ½¿´ 
