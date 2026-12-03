//big#Surprise@26
#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define mian main
ll a,b;
bool in_prime(int x){
	for(int i = 2;i * i <= x;++i){
		if(x % i == 0)return 0;
	}
	return 1;
}
int mian(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while (T--){
		
		cin >> a >> b;
		if (a < b) swap(a,b);
		if (a % b == 0){
			cout << a << '\n';
			continue;
		}
		
		ll ans = 0;
		ll n = a - b;
		if (a % n == 0){
			ans = a / n * b;
			cout << ans <<'\n';
			continue;
		}// 12 8
		else{
			if (b > n){
				int i = 1;
				while(n * i < a){
					++i;
				}
				b += n * i - a; 
				a = n * i;
				ans = a / n * b;
				cout << ans <<'\n';
				continue;
			}
			else if(in_prime(n)){
				int i = 1;
				while(n * i < a){
					++i;
				}
				b += n * i - a; 
				a = n * i;
				ans = a / n * b;
				cout << ans <<'\n';
				continue;
			}
			else{
				int x = 0;
				while((a + x) % (b + x) != 0){
					++x;
				}
				cout << a + x <<'\n';
			}//398999 1198999
		}
	}
	return 0;
}