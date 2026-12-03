#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define mod 1000000007
#define N 82 
int fpow(ll x,int y){
	ll ans = 1;
	while(y){
		if(y & 1) ans = ans * x % mod;
		x = x * x % mod; y >>= 1;
	}
	return ans;
}
int n,P,ans,a[N];
struct node{
	int a[8];
	bool operator < (const node x) const{
		for(int i = 1;i <= n;i++)
			if(a[i] != x.a[i]) return a[i] < x.a[i];
		return 0;
	}
};
map<node,int> mp;
void dfs(node qwq){
	if(mp.count(qwq)) return;
	mp[qwq] = 1;
	int sum = 0;
	for(int i = 1;i <= n;i++) sum += qwq.a[i];
	ans = (ans + fpow(P,sum)) % mod;
	for(int i = 1;i <= n;i++)
		for(int j = i;j <= n;j++)
			for(int x = i;x <= j;x++){
				node uwu = qwq;
				for(int k = i;k <= j;k++) uwu.a[k] = x;
				dfs(uwu);
			}
}
void solveBF(){
	node qwq;
	for(int i = 1;i <= n;i++) qwq.a[i] = a[i];
	mp.clear(); ans = 0;
	dfs(qwq);
	cout<<ans<<endl;
}
int f[N][N][N],pw[N];
void add(int &x,int y){ x += y; if(x >= mod) x -= mod; }
void solve(){
	pw[0] = 1;
	for(int i = 1;i <= n;i++) pw[i] = pw[i - 1] * P % mod;
	
	for(int d = n - 1;d >= 0;d--){
		f[0][0][d] = 1;
		for(int m = 1;m <= n;m++){
			f[m][0][d] = 1;
			for(int i = 1;i <= m;i++){
				f[m][i][d] = 0;
				for(int x = 1;x < i && d + x <= m;x++){
					// cout<<"? "<<x<<" "<<f[i - 1][x - 1][d]<<" "<<f[i - x][i - x][d + x - 1]<<endl;
					add(f[m][i][d],f[i - 1][x - 1][d] * f[i - x][i - x][d + x - 1] % mod * pw[x] % mod * (i == 1 ? d + 1 : 1) % mod);
				}
				for(int x = i;x <= m;x++){
					add(f[m][i][d],f[m][i - 1][d] * pw[x] % mod * (i == 1 ? d + 1 : 1) % mod); 
				}
				// cout<<m<<" "<<i<<" "<<d<<" "<<f[m][i][d]<<endl;
			}
		}
	}
	cout<<f[n][n][0]<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0); cout.tie(0);
	ios::sync_with_stdio(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>P;
		for(int i = 1;i <= n;i++) cin>>a[i];
		if(C <= 2) solveBF();
		else solve();
	}
}
/*
3 7
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5
6 1
1 2 3 4 5 6
7 1
1 2 3 4 5 6 7
8 1
1 2 3 4 5 6 7 8

14
86
645
5663
56678
634950
*/ 
