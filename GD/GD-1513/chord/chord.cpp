#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
#define int long long
using namespace std;
int solve(){
	//freopen("chord.in", "r", stdin);
	//freopen("chord.out", "w", stdout);
	int a, b;
        cin >> a >> b;
        if(a > b) swap(a, b);
        int A = b - a;
	if(A == 0){
	       cout << a << '\n';
	}	       
	else if(A >= a){
                int res = a;
                //for(;A % res != 0;res ++);
		vector<int> tmp;
		int i = 1;
		for(;i * i < A;i++){
			if(A % i == 0){
				tmp.push_back(i), tmp.push_back(A / i);
			}
		}
		if(i * i == A) tmp.push_back(i);
		sort(tmp.begin(), tmp.end());
		int pos = lower_bound(tmp.begin(), tmp.end(), res) - tmp.begin();
		res = tmp[pos];
                cout << (b + res - a) * (res) / __gcd(res, b + res - a) << '\n';
                return 0;
        } else {
                int res = a, i = 1;
		// for(;res % A != 0;res ++);
		res =(int) ((a - 1) / A + 1) * A;
		cout << (b + res - a) * (res) / __gcd(res, b + res - a) << '\n';
        }
        return 0;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
