#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;
int n,p,ans;
int vis[10];
int mp[1000005];
struct node{
	int a[10];
};
int ksm(int x,int b){
	int res = 1;
	while(b){
		if(b%2 == 1) res = res*x%mod;
		b /= 2;
		x = x*x%mod;
	}
	return res;
}

void dfs(int step,node x,int sum){
	if(step > n){
		int ss = 0;
		for(int i = 1;i <= n;i++) ss += ksm(10,i-1)*x.a[i];
		if(mp[ss]) return;
		mp[ss] = 1;
		ans += ksm(p,sum);
		ans %= mod;
		return;
	}
	for(int i = 1;i <= n;i++){
		if(vis[i]) continue;
		vis[i] = 1;
		dfs(step+1,x,sum);
		for(int l = i;l >= 1;l--){
			node y = x;
			int s = sum;
			for(int r = l;r <= n;r++){
				s += i-y.a[r];	
				y.a[r] = i;
				if(r >= i) dfs(step+1,y,s);
			}
		}
		vis[i] = 0;
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		memset(mp,0,sizeof mp);
		cin >> n >> p;
		ans = 0;
		int sum = 0;
		node ss;
		for(int i = 1;i <= n;i++){
			cin >> ss.a[i];
			sum += ss.a[i];
		}
		dfs(1,ss,sum);
		cout << ans << "\n";
	}
	
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
