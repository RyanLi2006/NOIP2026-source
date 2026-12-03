#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6 + 5; 
int C,T,x,d,a1[N],tot;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while (T--){
		int a,b;
		cin >> a >> b;
		if (a > b) swap(a,b);
//		cout << a << ' ' << b << ' ' ;
		if (a == b){
			cout << a << '\n';
			continue;
		}
		x = a,d = b - a;
		if (x % d == 0 || d % x == 0){
			cout << a * b / __gcd(a,b) << '\n';
		}else if (x <= d){
			tot = 0;
			bool flg = 0;
			for (int i = 1;i * i <= d;i++){
				if (d % i == 0){
					if (i >= x){
//						cout << i << endl;
						cout << i + d << '\n';
						flg = 1;
						break;
					}
					if (i * i != d) a1[++tot] = d / i;
				}
			}
			if (!flg){
				for (int i = tot;i >= 1;i--){
					if (a1[i] >= x){
//						cout << a1[i] << endl;
						cout << a1[i] + d << '\n';
						break;
					}
				}
			}
		}else{
			int ans = (x+d-1) / d;
			ans *= d;
			cout << ans / __gcd(ans,ans+d) * (ans + d) << '\n';
		}
	}
	return 0;
}
