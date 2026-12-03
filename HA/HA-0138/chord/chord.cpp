#include<bits/stdc++.h>
#define int long long
using namespace std;

int c, t;
int a, b;

int qs(int t){
	int ans = 0;
	for(int i = 2; i <= sqrt(t); i++){
		if(t % i == 0){
			ans ++;
		}
	}
	return ans;
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	while(t --){
		cin >> a >> b;
		if(abs(a - b) == 0) cout << a << endl;
		else if(abs(a - b) == 1) cout << a * b << endl;
		else{
			if(b > a) swap(a, b);
			if(a % b == 0) cout << a << endl;
			else if(b * 2 < a){
				if(qs(a - b) == 0){
					cout << a * 2 - b * 2 << endl;
				}
				else{
					for(int i = 1; i <= a; i++){
						a ++;
						b ++;
						if(a % b == 0){
							cout << a << endl;
							break;
						}
				    }
				}
			}
			else{
				if(a % (a - b) == 0){
					cout << a * b / (a - b) << endl;
				}
				else{
					cout << (a - b) * (a / (a - b) + 1) * ((a - b) * (a / (a - b) + 1) - a + b) / (a - b) << endl;
				}
			}
		}
	}
	
	
	
	
	return 0;
} 
