#include <bits/stdc++.h>
using namespace std;
const int C = 25,T = 105;
long long c,t;
long long a,b;
long long gcd(long long x,long long y){
	if(y == 0) return x;
	return gcd(y,x % y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	if(c <= 9){
		while(t--){
			cin >> a >> b;
			if(a > b){
				
				swap(a,b);
			}
			long long del = b - a;
			if(a == b){
				cout << a << endl;
				continue;
			} 
			else if(b - a == 1){
				cout << a * b << endl; 
			}
			else if(b - a == 2){
				
					if(b % 2 == 1){
						cout << a * b << endl;
						continue;
					}
					if(b % 2 == 0){
						cout << a * b / 2 << endl;
						continue;
					}
			}
			else if(b % a == 0){
				cout << b << endl;
			}
			else{
				long long ans = 0x3f3f3f3f3f3f3f3f;
				for(int i = 2;i <= del;i++){
					if(del % i == 0){
						long long ba = ((a / i) + 1);
						long long bb = ((b / i) + 1); 
						ans =min(ans,1ll * bb / gcd(bb,ba) * ba * i);
						//cout << del << endl;
						//cout <<i << ' ' << ba << ' ' << bb << ' ' << 1ll * bb / gcd(bb,ba) * ba * i << endl;
					}
				}
				long long ba = ((a / del) + 1);
				long long bb = ((b / del) + 1); 
				ans = min(ans,1ll * bb / gcd(bb,ba) * ba * del);
				ans = min(ans,b / gcd(a,b) * a);
				cout << ans << endl;
			}
		}
	}
	
	if(10 <= c && c <= 12){// 特殊点A:OK 
		while(t--){
			cin >> a >> b;
			if(a > b){
				swap(a,b);
			}
			cout << 1ll * a * b << endl;
				
			
		}
	}
	if(13 <= c && c <= 15){//特殊点B：OK 
		while(t--){
			cin >> a >> b;
			if(a > b){
				
				swap(a,b);
			}
			long long del = b - a;
			if(a == b){
				cout << a << endl;
				continue;
			} 
			else if(b - a == 1){
				cout << a * b << endl; 
			}
			else if(b - a == 2){
				
					if(b % 2 == 1){
						cout << a * b << endl;
						continue;
					}
					if(b % 2 == 0){
						cout << a * b / 2 << endl;
						continue;
					}
			}
			else if(b % a == 0){
				cout << b << endl;
			}
			else{
				long long ans = 0x3f3f3f3f3f3f3f3f;
				for(int i = 2;i < del;i++){
					if(del % i == 0){
						long long ba = ((a / i) + 1);
						long long bb = ((b / i) + 1); 
						ans =min(ans,1ll * bb / gcd(bb,ba) * ba * i);
						
						//cout <<i << ' ' << ba << ' ' << bb << ' ' << 1ll * bb / gcd(bb,ba) * ba * i << endl;
					}
				}
				long long ba = ((a / del) + 1);
				long long bb = ((b / del) + 1); 
				ans = min(ans,1ll * bb / gcd(bb,ba) * ba * del);
				ans = min(ans,b / gcd(a,b) * a);
				cout << ans << endl;
			}
		}

	}
	
	if(16 <= c && c <= 18){//C:已经ok 
		while(t--){
			cin >> a >> b;
			if(a > b){
				
				swap(a,b);
			}
			long long del = b - a;
			if(b - a == 2){
				
				if(b % 2 == 1){
					cout << a * b << endl;
					continue;
				}
				if(b % 2 == 0){
					cout << a * b / 2 << endl;
					continue;
				}
			}
			else{
				long long ba = ((a / del) + 1);
				long long bb = ((b / del) + 1); 
				long long ans = 1ll * bb / gcd(bb,ba) * ba * del;
				cout << ans << endl;
				
			}
		}
	}
	if(c > 18){
		//cout << 'd' << endl;
		while(t--){
			cin >> a >> b;
			if(a > b){
				
				swap(a,b);
			}
			long long del = b - a;
			if(a == b){
				cout << a << endl;
				continue;
			} 
			else if(b - a == 1){
				cout << a * b << endl; 
			}
			else if(b - a == 2){
				
					if(b % 2 == 1){
						cout << a * b << endl;
						continue;
					}
					if(b % 2 == 0){
						cout << a * b / 2 << endl;
						continue;
					}
			}
			else if(b % a == 0){
				cout << b << endl;
			}
			else{
				long long ans = 0x3f3f3f3f3f3f3f3f;
				for(int i = 2;i * i <= del;i++){
					if(del % i == 0){
						long long mi = del / i;
						long long ba = ((a / mi) + 1);
						long long bb = ((b / mi) + 1); 
						//if(1ll * 1ll * bb / gcd(bb,ba) * ba * i > (ans *))
						ans = min(ans,1ll * bb / gcd(bb,ba) * ba * mi);
						
						//cout << del << endl;
						//cout <<i << ' ' << ba << ' ' << bb << ' ' << 1ll * bb / gcd(bb,ba) * ba * i << endl;
					}
				}
				long long ba = ((a / del) + 1);
				long long bb = ((b / del) + 1); 
				ans = min(ans,1ll * bb / gcd(bb,ba) * ba * del);
				ans = min(ans,b / gcd(a,b) * a);
				cout << ans << endl;
			}
		}
	}
	
	return 0;
}
 
