#include<bits/stdc++.h>
using namespace std;

const int N = 5 * 1e5 + 5;
int t, c;
int n, q;
int y;
long long b;
long long r;
long long a[N], x[N];

int main(){
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> x[i];
		}
		for(int i = 1; i <= q; i++){
			cin >> b >> y >> r;
			if(y > x[n]){
				cout << b << " ";
				continue;
			} 
			int go_for = 1;
			bool ls[N] = {0};
			int lt = 1, rt = n;
			while(lt < rt){
				if(rt - lt == 1) break;
				int mid = (rt + lt) / 2;
				if(x[mid] > y) rt = mid;
				if(x[mid] < y) lt = mid;
			}
			int star = rt;
			if(y <= x[1]) star = 1;
			
			while(star <= n && star >= 1){
				
				//cout << star << " " ;
				
				if(go_for == 1){
					r -= x[star] - y;
				}
				else {
					r -= y - x[star];
				}
				if(r < 0) break;
				
				y = x[star];// move
				
				//cout << r << endl;
				
				//if(go_for == 1 && y >= x[n]) break;
				//if(go_for == 0 && y <= x[1]) break;

				if(a[star] <= b){
					ls[star] = 1;// losed
					b += a[star];// won, boost b
					
					//cout << "b boosted: " << b <<endl;
					
					// go on
					if(go_for == 1){
						star++;
						while(ls[star] == 1) star++;
					}
					else{
						star--;
						while(ls[star] == 1) star--;
					}
				}
				else {
					// turn back
					go_for = 1 - go_for;
					if(go_for == 1){
						star++;
						while(ls[star] == 1) star++;
					}
					else{
						star--;
						while(ls[star] == 1) star--;
					}
					if(star >= 1 && star <= n && a[star] > b) break;
				}
				
			}
			//cout << "b: " ;
			cout << b << " ";
		}
		cout << endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
