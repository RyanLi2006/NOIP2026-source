#include<bits/stdc++.h>
using namespace std;
long long n,q;
long long pos[2005],val[2005];
bool die[2005],vis[2005]; 
void solve(){
	for(long long i = 0 ; i < 2005; i ++) pos[i] = val[i] = 0;
	cin >> n >> q;
	for(long long i = 0; i < n; i ++) cin >> val[i];
	for(long long i = 0; i < n; i ++) cin >> pos[i];
	while(q --){
		for(long long i = 0 ; i < 2005; i ++) die[i] = vis[i] = 0;
		long long b,y,r,fx = 1,lstpos; //攻击力 坐标 剩余时间 方向  上次的位置 
		cin >> b >> y >> r;
		lstpos = y;
		while(r >= 0) {
			long long prepos = upper_bound(pos,pos + n - 1, y) - pos;
//			cout << prepos << '\n';
			if(fx == 1) {
				while(pos[prepos] <= y) prepos ++;
				if(vis[lstpos] && vis[prepos]) break; 
				if(y >= pos[n - 1] ||abs(y - pos[prepos]) == 0){//不会再碰到任何怪物
					break;
				}
				if(r >= abs(pos[prepos] - y)) {
					r -= abs(pos[prepos] - y);
					if(b >= val[prepos] && die[prepos] == 0) {
						b += val[prepos];
						die[prepos] = 1;
					} else if(die[prepos] == 0){
						fx = -1;
						vis[prepos] = 1; 
						lstpos = prepos;
					}
					y = pos[prepos]; 
				} else break;
//				cout << "\n" << y << " " << r << " " << prepos << " " << b   << " " << val[prepos] <<  " " << fx << '\n' ;
			} else {
				while(pos[prepos] >= y && prepos > 0) prepos --;
				if(vis[lstpos] && vis[prepos]) break; 
//				cout << prepos << " ---------" << r  << "!!!!!" << '\n';
				if(y < pos[0] || abs(y - pos[prepos]) == 0) {//不会再碰到任何怪物
					break;
				}
				if(r >= abs(y - pos[prepos])) {
					r -= abs(y - pos[prepos]);
					if(b >= val[prepos] && die[prepos] == 0) {
						b += val[prepos];
						die[prepos] = 1;
					} else if (die[prepos] == 0){
						vis[prepos] = 1; 
						fx = 1;
						lstpos = prepos;
					}
					y = pos[prepos];  
//					cout << "\n" << y << " " << r << " " << prepos << " " << b   << " " << val[prepos] <<  " " << fx << abs(y - pos[prepos]) << '\n' ;
				} else break;
				
			}
		}
		cout << b << " ";
	}
	cout << '\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin >> c >> t;
	while(t --){
		solve();
	}
	return 0;
}
