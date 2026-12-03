#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 90,mod = 1e9 + 7,zero = 0;

int c,t,P;
int n,a[N];
int dp[N][N][N * N];
struct node{
	int b[80];
};

unordered_map<string,bool>m;
string s;
int ans;

int fast(int x,int y){
	int s = 1;
	while(y){
		if(y & 1)
			s = (s * x) % mod;
		x = (x * x) % mod;
		y >>= 1;
	}
	return s;
}

void dfs(node p){
	s.clear();
	
	for(int i = 1;i <= n;i ++)
		s += 'a' + p.b[i];
	
	
	if(!m[s]){
		int S = 0;
		for(int i = 1;i <= n;i ++)
			S += p.b[i];
		ans = (ans + fast(P,S)) % mod;	
	}
	else 
		return;
	m[s] = 1;
	

	
	node k;
	
	dfs(p);
	for(int x = 1;x <= n;x ++){
			for(int l = 1;l <= x;l ++){
		for(int j = 1;j <= n;j ++)
			k.b[j] = p.b[j];
		for(int j = l;j <= x;j ++)
			k.b[j] = x;
		for(int r = x;r <= n;r ++){
			
			k.b[r] = x;
			dfs(k);
		}
	}
	}

}

signed main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	if(c <= 9){
		while(t --){
			m.clear();
			ans = 0;
			cin >> n >> P;
			node l;
			for(int i = 1;i <= n;i ++){
				cin >> a[i];
				l.b[i]	= a[i];
			}
			
			dfs(l);
			cout << ans << "\n";
		}
		
	}

	return 0;
}

















