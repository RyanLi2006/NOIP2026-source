#include <bits/stdc++.h>
using namespace std;

#define int long long

int z,x,y,p,q;
int GCD(int x,int y){
	if(y == 0) return x;
	return GCD(y,x%y);
} 
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		cin >> p >> q;
		x = min(p,q),y = max(p,q);
		int z = y - x;
		vector<int> a;
		for(int i = 1;i * i <= z;i++)
			if(z % i == 0){
				a.push_back(i);
				a.push_back(z / i);
			}
		int ans = 0;
		if(z != 0){
			int t = (y - 1) / z + 1;
			ans = t * (t-1) * z;
		}else{
			ans = x * y / GCD(x,y);
		}
		for(int j = 0;j < (int)a.size();j++){
			int i = a[j];
			int p1 = i + 1,p2 = z / i;
			if(p2 >= x && p1 * p2 >= y){
				ans = min(ans,p1 * p2);
			}
		} 
		cout << ans << '\n';
	}
}
