#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
int c,t,n,p,ans;
int a[50005];

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while (t--){
		cin >> n >> p;
		for (int i = 1;i <= n;i++) cin >> a[i];
		for (int i = 1;i <= n;i++){
			ans = (ans*i)%mod;
		}
		cout << ans << endl;
	}
	return 0;
}
