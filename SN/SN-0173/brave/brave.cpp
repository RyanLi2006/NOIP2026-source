#include <bits/stdc++.h>
using namespace std;

#define ll long long
const ll MAXN = 5e5 + 5;

struct Node{
	int a;
	int x;
};

bool cmp(Node i, Node j){
	return i.x < j.x;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, T;
	cin >> c >> T;
	while(T--){
		int n, q;
		cin >> n >> q;
		Node place[n + 5];
		int xx[n + 5];
		for(int i = 1; i <= n ; i++) cin >> place[i].a;
		for(int i = 1; i <= n ; i++){
			cin >> place[i].x;
			xx[i] = place[i].x;
		}
		
		while(q--){
			int x[n + 5];
			for(int i = 1; i <= n ; i++)x[i] = xx[i];
			int b, y, r;
			cin >> b >> y >> r;
			int yy = y;
			x[n + 1] = y;
			sort(place + 1, place + n + 1, cmp);
			sort(x + 1, x + n + 2);
			
			int l = 1; 
			int rr = n + 1;
			while(l <= rr){
				int mid = (l + rr) / 2;
				if(y < x[mid]){
					rr = mid - 1;
				}else if(y > x[mid]){
					l = mid + 1;
				}else{
					y = mid;
					break;
				}
			}
			
//			for(int i = 1; i <= n + 1; i++) cout << x[i] << endl;
//			cout << endl;
			int to_r = y;
			int to_l = y - 1;
//			cout <<"y :" << y << endl;
			if(to_r > n) {
				cout << b << endl;
				continue;
			}
			int to = 1;
			y = yy;
//			cout <<"y :" << y << endl;
			ll timer = 0;
			bool tag = 0;
			while(timer <= r){
//				cout << "tag : " << tag << endl;
//				cout << "timer : " << timer << endl;
//				cout << "y : " << y << endl;
//				cout << "to : " << to << endl;
//				cout << "b : " << b << endl;
				if(to == 1){
					if(to_r > n)break;
					timer += place[to_r].x - y;
					if(timer > r) break;
					y = place[to_r].x;
					if(place[to_r].a > b){
						if(tag == 1) break;
						tag = 1;
						to = 0;
					}else{
						b += place[to_r].a;
						to_r++;
						tag = 0;
						if(to_r > n)break;
					}
				}else{
//					cout << "timer : " << timer << endl;
//					cout << "y : " << y << endl;
//					cout << "to : " << to << endl;
					if(to_l < 1)break;
					timer += y - place[to_l].x;
					if(timer > r) break;
					y = place[to_l].x;
					if(place[to_l].a > b){
						if(tag == 1) break;
						tag = 1;
						to = 1;
					}else{
						b += place[to_l].a;
						to_l--;
						tag = 0;
						if(to_l < 1)break;
					}
				}
			}
			
			cout << b << " ";
		}
//		cout << endl;
	}
	return 0;
}
