#include<bits/stdc++.h>
//#include<bits/extc++.h>
#define int long long
#define endl '\n'
#define pii pair<int,int>
#define rep(i, j, k) for(int i = j; i <= k; i++)
#define per(i, j, k) for(int i = j; i >= k; i--)
using namespace std;
namespace Callisto{
	const int N = 1e5+10, INF = 0x3f3f3f3f3f3f3f3f, mod = 1e9+7;
	int C, T, ans;
	vector<int>vec;
	stack<int>stk; 
	signed main(){
		ios::sync_with_stdio(false);
		cin.tie(0), cout.tie(0);
		freopen("chord.in", "r", stdin);
		freopen("chord.out", "w", stdout);
		cin >> C >> T;
		while(T--){
			ans = INF;
			int a, b;
			cin >> a >> b;
			if(a > b) swap(a, b);
			if(C < 10 || (C >= 13 && C <= 15)){
				int t = b-a;
				int m = a;
				while(a <= m+t){
					if(ans > a/__gcd(a,b)*b){
						ans = a/__gcd(a,b)*b;
					}
					a++,b++;
				}
				cout << ans << endl;
				continue;
			}
			int del = b-a;
			vec.clear();
			if(del >= a){
				int cnt = 0;
				for(int i = 1; i*i <= del; i++){
					if(del % i == 0){
						vec.push_back(i);
						stk.push(del/i);
						cnt += 2;
					}
				}
				while(!stk.empty()){
					vec.push_back(stk.top());
					stk.pop();
				}
				int p = lower_bound(vec.begin(), vec.end(), a) - vec.begin();
				rep(i, p, cnt-1){
					ans = min(ans, b-a+vec[i]);
				} 
				cout << ans << endl;
			}
			else{
				if(del == 0) cout << a << endl;
				else{
					int t = (del-a%del)%del;
					cout << (a+t)/del*(b+t) << endl;
				}
				
			}
		}
		return 0;
	}
}

signed main(){
	return Callisto::main();
}
