#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 31;
const int P = 1e9 + 7;

ll ksm(ll a,ll b){
	ll res = 1;
	while(b){
		if(b & 1)
			res = res * a % P;
		a = a * a % P;
		b >>= 1;
	}
	return res;
}

int n,p,a[N],f[N],g[18][18][17 * 17];
queue<int> q;
ll ans;

ll dfs(int x,int v,int sum){
	if(x == n + 1){
		ans = (ans + ksm(p,sum)) % P;
		return ksm(p,sum);
	}
	if(g[x][v][sum] != -1){
		ans = (ans + g[x][v][sum]) % P;
		return g[x][v][sum];
	}
	g[x][v][sum] = 1;
	for(int i = x + 1;i <= n + 1;i++)
		for(int j = v + 1;j <= n;j++)
			g[x][v][sum] = (g[x][v][sum] + dfs(i,j,sum + (i - x) * j)) % P;
	return g[x][v][sum];
}

void solve(){
	scanf("%d%d",&n,&p);
	int tmp = 0;
	for(int i = 1;i <= n;i++)
		scanf("%d",&a[i]), tmp = tmp * (n + 1) + a[i];
	if(n > 6){
		memset(g,-1,sizeof(g));
		ans = 0;
		dfs(1,0,0);
		printf("%lld\n",ans);
		return;
	}
	for(int i = 0;i <= ksm(n + 1,n);i++)
		f[i] = 0;
	f[tmp] = 1;
	q.push(tmp);
	while(!q.empty()){
		int x = q.front(); q.pop();
		for(int i = n;i >= 1;i--)
			a[i] = x % (n + 1), x /= (n + 1);
		for(int l = 1;l <= n;l++)
			for(int r = l;r <= n;r++)
				for(int k = l;k <= r;k++){
					tmp = 0;
					for(int i = 1;i <= n;i++)
						tmp = tmp * (n + 1) + (i >= l && i <= r ? k : a[i]);
					if(!f[tmp]){
						f[tmp] = 1;
						q.push(tmp);
					}
				}
					
	}
	ans = 0;
	for(int i = 0;i <= ksm(n + 1,n);i++)
		if(f[i]){
			tmp = 0; int m = i;
			for(int j = 1;j <= n;j++)
				tmp += m % (n + 1), m /= (n + 1);
		 	ans = (ans + ksm(p,tmp)) % P;
		}
	printf("%lld\n",ans);
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t; scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
