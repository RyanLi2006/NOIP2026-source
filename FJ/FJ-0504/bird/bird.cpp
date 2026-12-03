#include<bits/stdc++.h>
#define N 7
#define mod 1000000007
#define mymod(x) x = (x >= mod ? x - mod : x);
using namespace std;
int c,t,n,p,dat[N],pp[N * N],ans;
bitset<17000000> vis;
void dfs(){
	int hsh = 0,sum = 0;
	for(int i = 1;i <= n;i ++){
		hsh = hsh * (n + 1) + dat[i];
		sum += dat[i];
	}
	if(vis[hsh]){
		return;
	}
	vis[hsh] = true;
	ans += pp[sum];
	mymod(ans);
	int tmp[7];
	for(int i = 1;i <= n;i ++){
		tmp[i] = dat[i];
	}
	for(int l = 1;l <= n;l ++){
		for(int r = l;r <= n;r ++){
			for(int i = l;i <= r;i ++){
				for(int j = l;j <= r;j ++){
					dat[j] = i;
				}
				dfs();
				for(int i = l;i <= r;i ++){
					dat[i] = tmp[i];
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t --){
		cin >> n >> p;
		for(int i = 1;i <= n;i ++){
			cin >> dat[i];
		}
		pp[0] = 1;
		for(int i = 1;i <= n * n;i ++){
			pp[i] = 1ll * pp[i - 1] * p % mod;
		}
		ans = 0;
		vis.reset();
		dfs();
		cout << ans << "\n";
	}
	return 0;
}

