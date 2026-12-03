#include<bits/stdc++.h>
using namespace std;
#define For(i, j, k) for(int i = j; i <= k; i++)
#define dFor(i, j, k) for(int i = j; i >= k; i--)
#define int long long

int c, t;
int a, b;

int gcd(int x, int y){
	if(y == 0) return x;
	return gcd(y, x%y);
}

void baoli(){
	int cha = abs(a-b);
	int ans = a*b;
	For(i, 0, cha){
		ans = min(ans, (a+i)*(b+i)/gcd(a+i, b+i));
	}
	cout << ans << endl;
}

void Solve(){
	if(a == b){
		cout << a << endl;
		return ;
	}
	if(a > b) swap(a, b);
	if(b % a == 0){
		cout << b << endl;
		return ;
	}
	//let b+x = k(a+x)  =>  k = 1 + (b-a)/(a+x)
	int l = 2, r = b, ans = 0;
	while(l <= r){
		int k = (l+r) / 2;
		if(b-k*a > 0 && (b-k*a)%(k-1)==0){				//x = b-k*a/(k-1)
			ans = max(ans, k);
			l = k + 1;
		}else{
			r = k - 1;
		}
	}
	if(ans == 0){
//		cerr << "!";
		cout << a*b << endl;
	}else{
		cout << b+(b-ans*a)/(ans-1) << endl;
	}
	
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	while(1){
//		cin >> a >> b;
//		cout << gcd(a, b) << endl;
//	}
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
//		Solve();
		if(c <= 9){
			baoli();
		}else{
			if(c >= 10 && c <= 12){
				cout << a * b << endl;
			}else if(c <= 15){
				baoli();
			}else if(c <= 18){
				cout << 2*abs(a-b) << endl;
			}else{
				Solve();
			}
		}
	}
	return 0;
}
