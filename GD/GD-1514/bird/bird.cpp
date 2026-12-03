#include<bits/stdc++.h>
#define mod 1000000007
#define int long long

using namespace std;

int c,t,n,p,ans,a[5005];
vector<int>now;
set<vector<int> >nb;

void dfs(int s,int la){
	if(s > n){
		nb.insert(now);
		return ;
	}
	dfs(s + 1,la);
	vector<int>las = now;
	for(int l = s;l > la;l--){
		now[l] = s;
		for(int r = s;r <= n;r++){
			now[r] = s;
			dfs(s + 1,r);
		}
	}
	now = las;
	for(int r = la + 1;r <= n;r++){
		now[r] = s;
		dfs(s + 1,r);
	}
	now = las;
}

int ksm(int x,int y){
	int re = 1;
	while(y){
		if(y & 1)re = re * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return re;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 1;i <= n;i++)cin >> a[i];
		ans = 0;
		if(c <= 2){
			now.push_back(0);
			for(int i = 1;i <= n;i++)now.push_back(a[i]);
			dfs(1,0);
			for(vector<int>as : nb){
				int now = 0;
				for(int i = 1;i <= n;i++)now += as[i];
				ans = (ans + ksm(p,now)) % mod;
			}
			cout << ans << "\n"; 
			nb.clear();
			now.clear();
		}
	}
	return 0;
}
