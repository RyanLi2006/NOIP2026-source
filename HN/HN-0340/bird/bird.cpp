#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,r,l) for(int i=(r);i>=(l);--i)
const int NR=5005,M=1e9+7;
int c,t,n,p,a[NR],f[NR][NR],pw[NR*NR],sum[NR],ans=0,CNT=0;
unordered_map<ll,int> mp;
void Dfs(int u) {
		ll res=1;
		rep(i,1,n)res=1ll*res*10+(a[i]+1);
		if(!mp.count(res)) {
			mp[res]=1;
			int val=1;
			rep(j,1,n) {
				val=1ll*val*pw[a[j]]%M;
			}
			(ans+=val)%=M;
			++CNT;
		} else return;
	int _a[15];
	rep(i,1,n)_a[i]=a[i];
	rep(l,1,n) {
		rep(r,l,n) {
			rep(c,l,r) {
				rep(p,l,r) a[p]=c;
				Dfs(u+1);
				rep(i,1,n) a[i]=_a[i];
			}
		}
	}
}
void work() {
	cin>>n>>p;
	rep(i,1,n)
		cin>>a[i];
	pw[0]=1;mp.clear();ans=CNT=0;
	rep(i,1,n*n)pw[i]=1ll*pw[i-1]*p%M;
	
		Dfs(1);
	
	cout<<ans<<'\n';
	//cout<<CNT<<'\n';
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
		work();
	return 0;
}