#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct goast{
	ll a, x;
	bool live = 1;
}all[500005];
bool cmp(goast a, goast b){
	return a.x < b. x;
}
void work(){
	int n, q;
	cin >> n >> q;
	for (int i = 0; i < n; i++){
		cin >> all[i].a;
	}
	for (int i = 0; i < n; i++){
		cin >> all[i].x;
	}
	sort(all, all + n, cmp);
	while(q--){
		ll b, y, r;
		int dir = 1;
		cin >> b >> y >> r;
		int nowt = 0, nxt = 0, minn = 1e9, cnt = 0;
		for (int i = 0; i < n; i++){
			if (minn > abs(y - all[i].x)){
				minn = abs(y - all[i].x);
				nxt = i;
			}
		}
		if (y - all[nxt].x > 0) nxt++;
		while(nowt + abs(y - all[nxt].x) <= r && nxt >= 0 && nxt < n){
			nowt += abs(y - all[nxt].x);
			y = all[nxt].x;
			if (b >= all[nxt].a && all[nxt].live){
				b += all[nxt].a;
				all[nxt].live = 0;
				cnt = 0;
				nxt += dir;
			}
			else if (!all[nxt].live){
				nxt += dir;
				cnt = 0;
			}
			else{
				dir -= 2 * dir;
				nxt += dir;
				cnt++;
			}
			if (cnt >= 2) break;
		}
	cout << b << " ";
	}
	cout << "\n";
	for (int i = 0; i < n; i++){
		all[i].live = 1;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		work();
	}
	return 0;
}
