#include<bits/stdc++.h>
using namespace std;
typedef long long ll; 
const int N = 6e5 + 10;
int c;
ll n, q, a[N], x[N], pre[N], vis[N];
//ll b[N], y[N], r[N];
void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) 
		cin >> a[i];
	for(int i = 1; i <= n; i++)
		cin >> x[i];
	while(q--){
		for(int i = 1; i <= n; i++)
			vis[i] = 0;
		ll hit, y, r;
		cin >> hit >> y >> r;
		int id = 0;
		for(int i = 1; i <= n; i++)
			if(y <= x[i]){
				id = i - 1;
				break;
			}
		bool fx = 1; //当前面朝的方向 
		while(r > 0){
			if(fx){//向正方向 
				if(vis[id + 1])
					break;
				if(id + 1 > n)//再往前走没怪了 
					break;
				else if(x[id + 1] - y > r){//走不到前面 
					break;
				}
				else if(a[id + 1] > hit){//攻击力比brave高 
					y = x[id + 1];//走过去 
					r = r - x[id + 1] + y;//减去对应时间 
					fx = 0;//调换方向 
					id++;
				}
				else{//可以干掉 
					if(!vis[id + 1]){
						hit += a[id - 1];
						vis[id + 1] = 1;
					}
					y = x[id + 1];
					r = r - x[id + 1] + y; 
					id++;
				}
			}
			else{//反方向 
				if(vis[id - 1])
					break;
				if(id - 1 < 1){//往后走没怪了
					break;
				}
				else if(y - x[id - 1] > r){//没时间了
					break; 
				} 
				else if(a[id - 1] > hit){//攻击力比brave高 
					r = r - (y - x[id - 1]);
					fx = 1;
					y = x[id - 1];
					id--;
				}
				else{
					if(!vis[id - 1]){
						hit += a[id - 1];
						vis[id - 1] = 1;
					}
					r = r - (y - x[id - 1]);
					y = x[id - 1];
					id--;
				}
			}
		}
		cout << hit << " ";
	}
	cout << "\n";
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int T;
	cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
