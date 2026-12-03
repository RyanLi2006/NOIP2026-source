// 1、建立笛卡尔树
// 2、让所有的询问都到点上
// 3、从最深的点开始，每一步加上当前点的询问，如果当前点在右链/左链上，且大于当前点就存到儿子那里，回头dfs一遍算答案，当然也有可能直接
// 左右两个桶，每个点还得记录之前走过的边界，向上边如果被弹回来就
// 预处理走不了的
// 左儿子，向右：如果能直接到父亲最好，否则看边界移动到子树边缘看行不行，如果行，那就继续
// 左儿子，向左：如果能直接到边界左边的上方节点最好（如果为1可以直接算答案），否则改变方向，移动边界
// 右儿子，向左：如果能直接到父亲最好，否则看边界移动到子树边缘看行不行，如果行，那就继续
// 右儿子，向右：如果能直接到边界右边的上方节点最好（如果为n可以直接算答案），否则改变方向，移动边界
// 启发式合并：找到
// 时间复杂度怎么保障？怎么启发式合并
// 发现最大问题在于性质过多还要改
// 发现每个节点有两类点，一类是右边界相同的（吃完右边再来左边）
// node structure: {v , l（与父亲相反方向的边界） , id}, v = v_id + f(l,r)

#include <bits/stdc++.h>
using namespace std;
#define int long long
using PII = pair<int,int>;
using ar3 = array<long long,3>;
int c;

void solve(){
	int n , q;
	cin >> n >> q;
	vector<PII> G(n + 2);
	G[0] = {-1e18,-1e18};
	G[n + 1] = {1e18,1e18};
	for(int i = 1; i <= n; i++){
		cin >> G[i].second;
	}
	for(int i = 1; i <= n; i++){
		cin >> G[i].first;
	}
	// for(int i = 1; i <= n; i++){
	// 	cerr << G[i].first << ' ' << G[i].second << endl;
	// }
	sort(G.begin()+1,G.begin()+n);
	vector<int> ans(q + 1);
	vector<ar3> query(q + 1);
	vector<int> l(n + 1) , r(n + 1);
	iota(l.begin(),l.end(),0);
	iota(r.begin(),r.end(),0);
	vector<int> stk;
	stk.reserve(n);
	for(int i = 1; i <= n; i++){
		while(stk.size()){
			int t = stk.back();
			if(G[t].second < G[i].second){
				r[t] = i - 1;
				stk.pop_back();
			}
			else break ;
		}
		stk.push_back(i);
	}
	while(stk.size()){
		r[stk.back()] = n;
		stk.pop_back();
	}
	for(int i = n; i >= 1; i--){
		while(stk.size()){
			int t = stk.back();
			if(G[t].second < G[i].second){
				l[t] = i + 1;
				// cerr << t << " in " << i << " " << G[i].first << ' ' << G[i].second << endl;
				stk.pop_back();
			}
			else break ;
		}
		stk.push_back(i);
	}
	while(stk.size()){
		l[stk.back()] = 1;
		stk.pop_back();
	}
	// for(int i = 1; i <= n; i++){
	// 	cerr << l[i] << ' ' << r[i] << endl;
	// }
	vector<long long> f(n + 1);
	// cerr << "f: ";
	for(int i = 1; i <= n; i++){
		f[i] = f[i - 1] + G[i].second;
		// cerr << f[i] << ' ';
	}
	// cerr << endl;
	for(int i = 1; i <= q; i++){
		// cerr << i << ":" << endl;
		auto &[b , y , time] = query[i];
		cin >> b >> y >> time; // strength , position , time
		if(y > G[n].first){
			ans[i] = b;
			continue ;
		}
		int find = lower_bound(G.begin()+1,G.begin()+n,PII{y,0ll}) - G.begin();
		if(G[find].first - y > time){
			ans[i] = b;
			continue ;
		}
		// cerr << "find: " << find << endl;
		time -= G[find].first - y;
		y = find;
		int dir = 1;
		int L = find , R = find - 1;
		while(1){
				// cerr << y << " ";
				if(dir == 1 && b >= G[y].second){
					if(G[r[y]+1].first - G[y].first > time){
						int fnd = upper_bound(G.begin(),G.end(),PII{G[y].first + time , 1e18}) - G.begin();
						b += f[fnd - 1] - f[y - 1];
						break ;
					}
					b += f[r[y]] - f[y - 1];
					time -= G[r[y]+1].first - G[y].first;
					R = r[y];
					y = r[y] + 1;
				}else if(dir == 1){
					if(G[y].first - G[L-1].first > time){
						break ;
					}
					if(G[L-1].second > b){
						break ;
					}
					time -= G[y].first - G[L-1].first;
					y = L - 1;
					dir = 0;
				}else if(dir == 0 && b >= G[y].second){
					if(G[y].first - G[l[y]-1].first > time){
						int fnd = lower_bound(G.begin(),G.end(),PII{G[y].first - time , 0}) - G.begin();
						b += f[y] - f[fnd-1];
						break ;
					}
					b += f[y] - f[l[y]-1];
					L = l[y];
					time -= G[y].first - G[l[y]-1].first;
					y = l[y] - 1;
				}else{
					if(G[R + 1].first - G[y].first > time){
						break;
					}
					if(G[R + 1].second > b){
						break ;
					}
					time -= G[R + 1].first - G[y].first;
					y = R + 1;
					dir = 1;
				}
		}
		// cerr << endl;
		ans[i] = b;
	}
	for(int i = 1; i <= q; i++) cout << ans[i] << ' ';
	cout << '\n';
	// cerr << endl;
}
	

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t;
	cin >> c >> t;
	while(t--){
		solve();
	}
}
