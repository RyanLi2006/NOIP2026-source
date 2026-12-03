#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10;
int n, q;
pair <int, int> gw[N]; 

int solve (int b, int y, int tim){
	
	pair <int, int> h = {y, -1};
	
	int pos = lower_bound (gw + 1, gw + n + 1, h) - gw;
	if (pos == n + 1){
		return b;
	}else if (gw[pos].first - y > tim){
		return b;
	}
	
	int l = 0, r = 0;
	int d = 1; 
	int nowval = b;
	tim -= (gw[pos].first - y);
	if (nowval >= gw[pos].second){ 
		nowval += gw[pos].second;
		l = pos, r = pos;
	}else{ 
		d = -1;
	}
	
	//cout << nowval << " " << tim << " " << pos << "\n"; 
	 
	while (tim > 0){
		if (l== 1 && r == n){
			break;
		}
		if ( l == 0 && r == 0 ){
			if (d == 1){
				if ( gw[pos].second > nowval && gw[pos + 1].second > nowval ) {
					break;
				}
			}else{
				if (gw[pos].second > nowval && gw[pos - 1].second > nowval){
					break;
				}
			}
		}else{
			if (gw[l - 1].second > nowval && gw[r + 1].second > nowval){
				break;
			}
		}
		
		
		if (d == 1){
			if (l == 0 && r == 0){
				pos++;
				if (pos == n + 1) break;
				if (tim < gw[pos].first - gw[pos - 1].first){
					break; 
				}
				tim -= gw[pos].first - gw[pos - 1].first;
				
				if (nowval >= gw[pos].second) {
					l = pos, r = pos;
					nowval += gw[pos].second;	
				}else{
					d = -1;
				}
			}else{
				if (r == n) break;
				if (tim < gw[r + 1].first - gw[pos].first ){
					break;
				}
				tim -= (gw[r + 1].first - gw[pos].first);
				if (nowval >= gw[r + 1].second){
					nowval += gw[r + 1].second;
					r = r + 1;
					pos = r;
				}else{
					d = -1;
				}
				
			}
		}else if (d == -1){
			if (l == 0 && r == 0){
				pos--;
				if (pos == 0) break;
				if (tim < gw[pos + 1].first - gw[pos].first) break;
				tim -= (gw[pos + 1].first - gw[pos].first);
				if (nowval >= gw[pos].second){
					l = pos, r = pos;
					nowval += gw[pos].second;
				}else{
					d = 1;
				}
			}else{
				if (l == 1) break;
				if (tim < gw[pos].first - gw[l - 1].first) {
					break;
				}
				tim -= (gw[pos].first - gw[l - 1].first);
				if (nowval >= gw[l - 1].second){
					nowval += gw[l - 1].second;
					l = l - 1;
					pos = l;
				}else{
					d = 1;
				}
			}
		} 
		//cout << nowval << " " << tim << " " << pos << " " << l << " " << r << "\n";
	} 
	
	return nowval;
}


signed main (){
	
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	
	int C, T;
	cin >> C >> T;
	while (T--){
		cin >> n >> q;
		for (int i = 1; i <= n; i++){
			cin >> gw[i].second;
		}
		for (int i = 1; i <= n; i++){
			cin >> gw[i].first;
		}
		while (q--){
			int b, y, r;
			cin >> b >> y >> r;
			cout << solve (b, y, r) << " ";
		}
		
		cout << "\n";
	} 
	
	
	
	
	
	
	
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

big#Surprise@26



*/
