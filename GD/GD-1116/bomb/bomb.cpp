#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 2e5 + 20;
int id,T;
int n,q;
ll a[N],b[N];
int u,v;
int my_x,my_y;
vector<int> son[N];
int cnt[N],tmp[N],fl[N];
int dp[1 << 14][14][14][14];
ll lst_ans;
ll mx[N][3],lst_mx[N];
queue<int> qq;
ll my_f(int mask){
	for(int i = 0;i < n;i++) tmp[i] = cnt[i];
	for(int i = 0;i < n;i++){
		mx[i][1] = mx[i][2] = 0ll;
		lst_mx[i] = 0;
		fl[i] = 0;
	}
	for(int i = 0;i < n;i++){
		if((mask >> i) & 1){
			int len = son[i].size();
			tmp[i] = 0;
			fl[i] = 1;
			for(int j = 0;j < len;j++){
				tmp[son[i][j]]--;
			}
		}
	}
	ll part_answ = 0;
	for(int i = 0;i < n;i++){
		if(tmp[i] <= 1 && ((mask >> i) & 1) == 0){
			qq.push(i);
		}
	}
	//cout << mask << " " << qq.size() << '\n';
	while(!qq.empty()){
		int fx = qq.front();
		qq.pop();
		fl[fx] = 1;
		lst_mx[fx] = min(mx[fx][1] + mx[fx][2] + a[fx],b[fx]);
		int len = son[fx].size();
		if(tmp[fx] == 0) continue;
		for(int i = 0;i < len;i++){
			int dest = son[fx][i];
			tmp[dest]--;
			if(lst_mx[fx] > mx[dest][1]){
				mx[dest][2] = mx[dest][1];
				mx[dest][1] = lst_mx[fx];
			}else if(lst_mx[fx] == mx[dest][1] && lst_mx[fx] > mx[dest][2]){
				mx[dest][2] = lst_mx[fx];
			}
			if(tmp[dest] <= 1 && fl[dest] == 0){
				qq.push(dest);
			}
		}
		
	}
	for(int i = 0;i < n;i++){
		part_answ = max(part_answ,lst_mx[i]);
	}
	return part_answ;
	
	
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> id >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a[i] >> b[i];
		for(int i = 1;i < n;i++){
			cin >> u >> v;
			u--;
			v--;
			son[u].push_back(v);
			son[v].push_back(u);
			cnt[u]++;
			cnt[v]++;
		}
		int lst = (1 << n);
		for(int i = 1;i < lst;i++){
			for(int j = 0;j < n;j++){
				for(int k = 0;k <= n;k++){
					for(int l = 0;l <= n;l++){
						dp[i][j][k][l] = 0;
					}
				}
			}
		}
		for(int i = 0;i < n;i++){
			for(int j = 0;j <= n;j++){
				for(int k = 0;k <= n;k++){
					dp[1 << i][i][j][k] = 1;
				}
			}
		}
		

		for(int i = 1;i < lst;i++){
			for(int j = 0;j < n;j++){
				if((i >> j) & 1){
					for(int k = 0;k <= n;k++){
						for(int l = 0;l <= n;l++){
							for(int pp = 0;pp < n;pp++){
								if((i >> pp) & 1){
									if(pp != j){
										if(l < n){
											dp[i][pp][k][l + 1] |= dp[i][j][k][l];
										}
									}
								}
							}
							
						}
					}
				}
			}
			for(int j = 0;j < n;j++){
				if((i >> j) & 1){
					for(int k = 0;k <= n;k++){
						for(int l = 0;l <= n;l++){
							int len = son[j].size();
							for(int pp = 0;pp < len;pp++){
								if(k < n){
									int mask = i | (1 << son[j][pp]);
									dp[mask][son[j][pp]][k + 1][l] |= dp[i][j][k][l];
								}
							}
					
							
						}
					}
				}
			}
					
		}
		for(int i = 1;i < lst;i++){
			for(int j = 0;j <= n;j++){
				for(int k = 0;k <= n;k++){
					for(int l = 0;l < n;l++){
						dp[i][1][j][k] |= dp[i][l][j][k];
					}
				}
			}
		}
		while(q--){
			cin >> my_x >> my_y;
			my_x = min(my_x,n);
			my_y = min(my_y,n);
			lst_ans = 1000000000000000000ll;
			for(int i = 1;i < lst;i++){
				for(int j = 0;j <= my_x;j++){
					for(int k = 0;k <= my_y;k++){
						
							
							if(dp[i][1][j][k]){
								//cout << dp[i][1][j][k] << " " << i << " " << j << " " << k << " " << my_f(i) << '\n';
								lst_ans = min(lst_ans,my_f(i));
							}
						
					}
				}
			}
			cout << lst_ans << " ";
		}
		cout << '\n';
		for(int i = 0;i < n;i++){
			cnt[i] = tmp[i] = 0;
			son[i].clear();
		}
		
	}
}
