#include<bits/stdc++.h>
using namespace std;

const int MAXN = 5e5+5;
int c, t;
int n, q, b, y, r;
int a[MAXN], x[MAXN], ca[MAXN], cx[MAXN];
int de = 1;

int main(){
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> t >> c;
	
	while (c > 0){
		
		memset(a, 0, sizeof(a));
		memset(x, 0, sizeof(x));
		memset(ca, 0, sizeof(ca));
		memset(cx, 0, sizeof(cx));
		
		c--;
		cin >> n >> q;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
			ca[i] = a[i];
		}
		for (int i = 1; i <= n; i++){
			cin >> x[i];
			cx[i] = x[i];
		}
		for (int i = 1; i <= q; i++){ 
			
			de = 1;
			cin >> b >> y >> r;//y is start
			
			for (int i = 1; i <= n; i++){
				ca[i] = a[i];
				cx[i] = x[i];
			}
			
			//special A
			if (r <= 1000){
				for (int j = 0; j <= r; j++){
					for (int k = 1; k <= n; k++){
						if (cx[k] == y){
							if (b >= ca[k] && ca[k] > 0){
								b += ca[k];
								ca[k] = 0;
							}else{
								de = !de;
							}
							break;
						}
					}
					if(de) y+=de;
					else y-=1;
				}
				cout << b << " ";
			}
			
			//special C
			if (y <= cx[1]){
				int index = 1;
				int num = 0;
				while (num + cx[index]-y <= r && index < n){
					num += cx[index]-y;
					y = cx[index];
					if (b >= ca[index]){
						b += ca[index];
					}else{
						break;
					}
					index+=1;
				}
				cout << b << " ";
			}
		}
	}
	
	
	
	
	
	
	return 0;
}
