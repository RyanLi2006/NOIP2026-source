#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n, q;
ll a[500005], x[500005], z[500005], zy[500005];
ll b, y, r;
ll mm, mmin;
int c, t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		mm = -1e18;//鏈€鍚庝竴涓€墿鍑虹幇浣嶇疆
		mmin = 1e18; //绗竴涓€墿鍑虹幇浣嶇疆 
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> x[i];
			mm = max(mm, x[i]);
			mmin = min(mmin, x[i]); 
		}
		for(int i = 1; i <= n; i++){
			z[x[i]] = a[i];
		}
		for(int i = 1; i <= q; i++){
			bool f = false;//鏍囪鍙宠竟鎵撲笉杩?
			cin >> b >> y >> r;
			
			//鍒ゆ柇鍕囧＋鏄惁鍦ㄦ€墿鍫嗛噷锛屼笉鏄殑璇濅涪杩涘幓
			if(y < mmin-1){
				r = r-mmin+y-1;
				if(r <= 0){
							cout << b << " ";
							continue;
						} 
				y = mmin-1;
			}
			else if(y > mm){
				cout << b << " ";
				continue;
			}
			
			
			if(r > 2*(mm-mmin)){
				r = 2*(mm-mmin);
			}
			
			while(r != 0){
				r--;
				if(f == false){
								y++;
								}
				else if(f == true){
										y--;
									}
				if(b >= z[y]){
									b += z[y];
									}
				else if(b < z[y]&&f == false){
								f = true; 
								}
				else if(b < z[y]&&f == true){
					f = false;
				}
			}
			cout << b << " ";
		}
	
	
		//娓呯┖ 
		for(int i = 1; i <= n; i++){
			a[i] = 0;
		}
		for(int i = 1; i <= n; i++){
			x[i] = 0;
		}
		for(int i = mmin; i <= mm; i++){
			z[i] = 0;
		}
		cout << endl;
		
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
