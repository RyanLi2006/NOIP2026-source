#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int MAXN = 600005;
const int MAXQ = 600005;

int c, t;
int n, q;
struct mon{
	int a;
	int x;
	int pre;
	int nxt;
}monster[MAXN];
ll b, y, r;

int main(){
	freopen("brave2.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> c >> t;
	while(t--){
//		cout << t << ":\n";
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
			cin >> monster[i].a;
		for(int i = 1; i <= n; i++)
			cin >> monster[i].x;
		for(int i = 1; i <= n; i++)
			monster[i].pre = i - 1, monster[i].nxt = i + 1;
		monster[0].nxt = 1;
		
		for(int Q = 1; Q <= q; Q++){
			cin >> b >> y >> r;
			int w = monster[0].nxt, p = 1;
			while(monster[w].x < y && w <= n) w = monster[w].nxt;
			if(w > n){
				cout << b << " ";
				continue;
			}
			ll tim = 0;
			ll _ATK = b;
			bool flag = true;
			while(tim <= r && w <= n){
				tim += (monster[w].x - y) * p;
				y = monster[w].x;
				if(tim > r || w > n) break;
				if(_ATK >= monster[w].a){
					flag = true;
					_ATK += monster[w].a; 
					monster[monster[w].pre].nxt = monster[w].nxt;
					monster[monster[w].nxt].pre = monster[w].pre;
					w = ((p == 1)?monster[w].nxt:monster[w].pre);
					if(w == 0 || w > n) break;
				}else{
					if(!flag) break;
					flag = false;
					p *= -1;
					w = ((p == 1)?monster[w].nxt:monster[w].pre);
					if(w == 0 || w > n) break;
				}
			}
			cout << _ATK;
			if(Q != q) cout << " ";
		}
		cout << endl;
	}
} 
