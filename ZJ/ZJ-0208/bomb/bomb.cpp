#include<iostream>
#include<algorithm>
#include<vector>
#include<cmath>
using namespace std;
int a[200005],b[200005],u[200005],v[200005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--){
		int n,q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++)cin >> a[i] >> b[i];
		for(int i = 2; i <= n; i++)cin >> u[i] >> v[i];
		while(q--){
			int w,r;
			cin >> w >> r;
			if(w>=(n-1)*2||(w>=n-1&&r>=n-1))cout << 0 << '\n';
			else cout << 1 << '\n';
		}
	}
	return 0;
}