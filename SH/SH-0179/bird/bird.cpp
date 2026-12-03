#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int M=1e9+7,N=5e3+3;
int c,t,n,a[N],p,d[N],ans,tot,e[N];
set<vector<int>> s;
int cpow(int x,int y){
	int cnt=1,base=x;
	while (y){
		if (y&1){
			cnt=(cnt*base)%M;
		}
		base=(base*base)%M;
		y/=2;
	}
	return cnt;
}
void dfs(int x){
//	cout << ++tot << " ";
	if (x>n){
		vector<int> b;
		for (int i=1;i<=n;i++) b.push_back(d[i]);
//		for (int i=1;i<=n;i++) cout << d[i] << " ";
//		cout << endl;
		s.insert(b);
		return; 
	}
	dfs(x+1);
	for (int l=1;l<=e[x];l++){
		for (int r=e[x];r<=n;r++){
			vector<int> g;
			for (int i=l;i<=r;i++) g.push_back(d[i]);
			for (int i=l;i<=r;i++) d[i]=e[x];
			dfs(x+1);
			for (int i=l;i<=r;i++) d[i]=g[i-l];
		}
	} 
}
void solve1(){
	s.clear();
	tot=0;
	for (int i=1;i<=n;i++) d[i]=a[i];
	for (int i=1;i<=n;i++) e[i]=i;
	do{
		dfs(1);
//		cout << ++j << endl;
	}while(next_permutation(e+1,e+n+1)); 
	for (vector<int> x:s){
		int sum=0;
		for (int i=0;i<n;i++) sum+=x[i];
//		for (int i=0;i<n;i++) cout << x[i] << " ";
//		cout << endl;
		ans=(ans+cpow(p,sum))%M;
	}
//	cout << s.size() << " ";
	cout << ans << endl; 
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		ans=0;
		for (int i=1;i<=n;i++) cin >> a[i];
		solve1();
	} 
	return 0;
} 
