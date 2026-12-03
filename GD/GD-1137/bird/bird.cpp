#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005, mod = 1e9 + 7;
int ksm(int a,int b){
	int res = 1;
	while(b){
		if(b&1){
			b--;
			res = res * a % mod;
		}
		else{
			b >>= 1;
			a = a * a % mod;
		}
	}
	return res;	
}
int C, T, n, p, a[N];
namespace sub1{
	void man(){
		
	}
}
bool check1(){
	bool flag = 1;
	for(int i = 1; i <= n; i ++) flag &= (a[i] == i);
	return flag;
}
#define fi first
#define se second
pair<int,int> e[N];
int c[N], k[N], used[N];
bool check(){
	int cnt = 0;
	int cnt1 = 0;
	for(int i = 1; i <= n; i ++){
		if(c[i] == a[i]){//也许由原来的? 
			k[++cnt1] = i;
		}
	}
	if(cnt1 == n)return 1;
	int all = (1<<cnt1) - 1;
	for(int s = 0; s <= all; s ++){
		for(int i = 1; i <= n; i ++) used[i] = 0;
		cnt = 0;bool flag = 1;
		for(int i = 1; i <= cnt1; i ++){
			if((1<<(i-1))&s){
				used[k[i]] = 1;
			}
			else{
				used[k[i]] = 0;
			}
		}
		for(int i = 1; i <= n; i ++){
			if(!used[i]){
				if(used[c[i]]){
					flag = 0;
				}
				if(c[i]!=i){
					e[++cnt] = {c[i], i};
//					if(c[1]==3&&c[2]==2&&c[3]==2)cerr << c[i] << " " << i << "endl\n";
				}
				if(c[i]==0)flag=0;
				
			}
		}
		for(int i = 1; i <= cnt; i++){
			int u = min(e[i].fi, e[i].se), v = max(e[i].fi, e[i].se);
			for(int j = u; j <= v; j ++){
				if(used[j])flag = 0;
			}
		}
		for(int i = 1; i <= cnt; i ++){
			for(int j = 1; j < i; j ++){
				pair<int,int> x = e[i], y = e[j];
				if(x.fi > y.fi)swap(x,y);
				if(x.fi==y.fi)continue;
				if(x.fi == 0){
					if(y.fi <= x.se && x.se <= y.se){
						flag=0;
					}
					continue;
				}
				//x.fi < y.fi
				if(y.fi >= x.se && y.se < x.se && y.se >= x.fi){
					flag = 0;
				}
			}
		}
		if(flag)return 1;
	}
	return 0;
}
int ans = 0;
void dfs(int x){
	if(x > n){
		if(check()){
			int val = 0;
			for(int i = 1; i <= n; i ++){
				val += c[i];
			}
//			for(int i = 1; i <= n; i ++)cout<<c[i] << ' ';
//			cout<<endl;
//			cerr << val << endl;
			ans += ksm(p, val);
			ans%=mod;
		}
//		else{
//			for(int i = 1; i <= n; i ++)cout<<c[i] << ' ';
//			cout<<endl;
//		}
		return ;
	}
	for(int i = 1 - (a[x]==0); i <= n; i ++){
		c[x] = i;
		dfs(x+1);
		c[x] = 0;
	}
}
void solve(){
	cin >> n >> p;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
	}
//	if(check1())sub1::man();
	if(n <= 6){
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
}
signed main (){
//	freopen("my1.in", "r", stdin);
//	freopen("my.in", "r", stdin);
//	freopen("bird2.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	while(T--){
		solve();
	}
}
