#include <bits/stdc++.h>
using namespace std;
const long long mod = 1000000007;
long long cc,t,n,p,a[50005],c[50005],l[50005],r[50005],cnt,ans,vis[8][8][8][8][8][8],szz[50005],sz[50005];
long long ksm(long long ds,long long zs){
	long long mb = 1;
	while(zs > 0){
		if(zs%2 == 1) mb = (mb*ds)%mod;
		zs /= 2;
		ds = (ds*ds)%mod;
	}
	return mb;
}
void dfs(int d,int zs){
	if(d == zs+1){
		for(int i = 1;i <= n;i++) sz[i] = a[i];
		for(int i = 1;i <= d;i++){
			for(int j = l[szz[i]];j <= r[szz[i]];j++) sz[j] = c[szz[i]];
		}
		int zh = 0;
		if(n == 1 && vis[sz[1]][0][0][0][0][0] == 1) return;
		if(n == 2 && vis[sz[1]][sz[2]][0][0][0][0] == 1) return;
		if(n == 3 && vis[sz[1]][sz[2]][sz[3]][0][0][0] == 1) return;
		if(n == 4 && vis[sz[1]][sz[2]][sz[3]][sz[4]][0][0] == 1) return;
		if(n == 5 && vis[sz[1]][sz[2]][sz[3]][sz[4]][sz[5]][0] == 1) return;
		if(n == 6 && vis[sz[1]][sz[2]][sz[3]][sz[4]][sz[5]][sz[6]] == 1) return;
		for(int i = 1;i <= n;i++) zh += sz[i];
		ans = (ans+ksm(p,zh));
		if(n == 1) vis[sz[1]][0][0][0][0][0] = 1;
		if(n == 2) vis[sz[1]][sz[2]][0][0][0][0] = 1;
		if(n == 3) vis[sz[1]][sz[2]][sz[3]][0][0][0] = 1;
		if(n == 4) vis[sz[1]][sz[2]][sz[3]][sz[4]][0][0] = 1;
		if(n == 5) vis[sz[1]][sz[2]][sz[3]][sz[4]][sz[5]][0] = 1;
		if(n == 6) vis[sz[1]][sz[2]][sz[3]][sz[4]][sz[5]][sz[6]] = 1;
		return;
	}
	for(int i = 1;i <= cnt;i++){
		szz[d] = i;
		dfs(d+1,zs);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> cc >> t;
	while(t--){
		cin >> n >> p;
		for(long long i = 1;i <= n;i++) cin >> a[i];
		memset(vis,0,sizeof vis);
		cnt = 0,ans = 0;
		for(long long i = 1;i <= n;i++){
			for(long long zd = 1;zd <= i;zd++){
				for(long long yd = i;yd <= n;yd++){
					c[++cnt] = i;
					l[cnt] = zd;
					r[cnt] = yd;
				}
			}
		}
		for(long long i = 1;i <= cnt;i++){
			dfs(1,i);
		}
		cout << ans << endl;
	}
} 

