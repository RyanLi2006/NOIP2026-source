#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 1000000007;
const int N = 5010;

int c,t;
int n,p,a[N],b[N];
ll ans = 0;

int recall(int s){
	ll a = p,res = 1;
	while(s){
		if(s&1) res = 1ll*res*a%mod;
		s >>= 1;
		a = 1ll*a*a%mod;
	}
	return res;
}

bool dp[N];

struct node{int l,r,x;};
vector<node> vc;

void solve(){
	
	for(int s = 0;s < (1<<n);s++){
		bool flag = 1;
		for(int j = 1,w = 1;j <= n;j++,w<<=1){
			if((s&w)&&(a[j]!=b[j])) flag = 0;
		}
		if(flag) dp[s] = 1;
		else dp[s] = 0;
	}
	
	vc.clear();
	
	for(int x = 1;x <= n;x++){
		for(int l = 1;l <= x;l++){
			for(int r = x;r <= n;r++){
				vc.push_back({l,r,x});
			}
		}
	}
	
	for(int i = 1;i <= vc.size();i++){
		for(int j = 0;j < vc.size();j++){
			int l = vc[j].l,r = vc[j].r,x = vc[j].x;
			int s1 = 0,s2 = 0;
			for(int y = 1,w = 1;y <= n;y++,w<<=1){
				if(y<l||y>r) s1 += w;
				else if(b[y]==x) s2 += w;
			}
			for(int s = 0;s < (1<<n);s++){
				if(dp[s]) dp[(s&s1)|s2] = 1;
			}
		}
	}
	
	if(dp[(1<<n)-1]){
		int s = 0;
		for(int i = 1;i <= n;i++) s += b[i];
		ans += recall(s);
		ans %= mod;
	}
}

void dfs(int pos){
	if(pos>n){
		solve();
		return;
	}
	if(a[pos]==0){
		b[pos] = 0;
		dfs(pos+1);
	}
	for(int i = 1;i <= n;i++){
		b[pos] = i;
		dfs(pos+1);
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i = 1;i <= n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
		ans = 0;
	}
	
	
}
