#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int solve(int a,int b){
	int t;
	while(a != 0){
		t = a % b;
		b %= a;
		a = t;
	}
	return b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	if(c >= 10 && c <= 12){
		while(t--){
			long long a,b;
			cin >> a >> b;
			cout << 1ll*a*b << "\n";
		}
		return 0;
	}
	if(c >= 16 && c <= 18){
		while(t--){
			int a,b;
			cin >> a >> b;
			int t = abs(a-b);
			cout << 1ll*2*t << "\n";
		}
		return 0;
	}
	bool flag = 1; 
	while(t--){
			int x,y;
			cin >> x >> y;
			if(x == y){
				cout << x << "\n";
				continue;
			}
			if(x % y == 0){
				cout << max(x,y) << "\n";
				continue;
			}
			for(int i= 1;i <= 20000;i++){
				int a = x + i;
				int b = y + i;
				if(a < b){
					swap(a,b);
				}
				if(a % b == 0){
					cout << max(a,b) << "\n";
					flag = 1;
					break;
				}
			}
			if(!flag){
				cout << 1ll*x*y << "\n";
			}
	}
	
	return 0;
}

