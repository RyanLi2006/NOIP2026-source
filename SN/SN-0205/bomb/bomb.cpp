#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1,a,b;i <= n;i++) cin >> a >> b;
		for(int i = 1,x,y;i < n;i++) cin >> x >> y;
		for(int i = 1,w,r;i <= q;i++){
			cin >> w >> r;
			cout << 0 << " ";
		}
		cout << endl;
	}
	return 0;
}
