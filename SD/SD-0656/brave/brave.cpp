//brave
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 10;
const int INF = 0x3f3f3f3f;
ll c, t;
ll a[N], x[N], dis[N];
ll b, y, r, n, q, biao;
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	for(int i = 1; i <= t; i++){
		cin >> n >> q;
		for(int j = 1; j <= n; j++)
			cin >> a[j];//魔物攻击力 
		for(int j = 1; j <= n; j++)
			cin >> x[j];//魔物坐标 
	}
	for(int k = 1; k <= t; k++){
		for(int i = 1; i <= q; i++){
			cin >> b >> y >> r;//勇者攻击力，坐标，时长 
			for(int j = 1; j <= n; j++){
				ll minn = INF;
				minn = min(minn, abs(y - x[j]));
				biao = j;
			}
			while(r - x[biao] >= 0 && y <= x[n] && y >= x[1]){
				if(b >= a[biao] && y <= x[biao]){
					b += a[biao];
					r -= x[biao];
					y += x[biao];
				}
				else if(b < a[biao] && y <= x[biao])
					biao--;
				else if(b >= a[biao] && y >= x[biao]){
					b += a[biao];
					r -= x[biao];
					y -= x[biao];
				}
				else if(b < a[biao] && y >= x[biao])
					biao++;
			}
			cout << b;			
		}
		cout << endl;
	}
	
	return 0;
}
