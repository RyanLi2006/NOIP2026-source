#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5050,mod = 1e9+7; 
int a[N],b[N][N],vis[N];
int ans,cnt;
int c,t,n,p;
unordered_map<string,bool>mp;
int sum(){
	int res = 0;
	for(int i = 1;i <= n;i ++)res += a[i];
	return res;
}
string hah(){
	string res = "";
	for(int i = 1;i <= n;i ++){
		res += to_string(a[i]);
		res += '&';
	}
	return res;
}
void op(int j,int k,int z){
	for(int i = j;i <= k;i ++)a[i] = z;
}
void cp(int ct){
	for(int i = 1;i <= n;i ++)b[ct][i] = a[i];
}
void hf(int ct){
	for(int i = 1;i <= n;i ++)a[i] = b[ct][i];
}
void dfs(int z){
	for(int j = z;j >= 1;j --){
		for(int k = z;k <= n;k++){
			cp(cnt);
			op(j,k,z);
			if(mp[hah()] == 0){
				//cout<<hah()<<'\n';
				mp[hah()] = 1;
				ans += pow(p,sum());
			}
			for(int i = 1;i <= n;i ++){
				if(vis[i]==0){
					vis[i] = 1;
					cnt++;
					dfs(i);
					cnt--;
					vis[i] = 0;
				}
			}
			hf(cnt);
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		mp.clear();
		cin >> n >> p;
		for(int i = 1;i <= n;i ++){
			cin >> a[i];
		}
		ans = 0;
		ans += pow(p,sum());
		mp[hah()] = 1;
		for(int i = 1;i <= n;i ++){
			cnt = 0;
			vis[i] = 1;
			dfs(i);
			vis[i] = 0;
		}
		cout << ans<<'\n';
	}
	return 0;
} 
/*
0 2
3 1
3 2 1
2 2
1 2
*/

