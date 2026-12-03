#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(abs(a-b) == 1){
			cout << a*b << "\n" ;
			continue;
		}
		if(a>b) swap(a,b);
//		if(b%a == 0){
//			cout << b;
//			return 0;
//		}
		int cha = b-a;
		if(cha >= a){
			int x = cha;
			for(int i = 2;i*i <= x;i++){
				if(cha%i == 0){
					while(cha%i == 0&&cha/i >= a) cha /= i;
					if(cha%i == 0&&cha/i < a) break;
				}
			}
//			cout << cha;
		}
//		else{
//			int x = cha;
		int add = (a+cha-1)/cha*cha-a;
		cout << min((a+add)*(b+add)/__gcd(a+add,b+add),a*b/__gcd(a,b)) << "\n";
//		}
	}
}
