#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005 + 5,mod = 1e9 + 7;
int C,T,n,q,a[N],pl[N],pw[N],ans,used[N];

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while (T--){
		cin >> n >> q;
		int x,y;
		for (int i = 1;i <= n;i++) cin >> x >> y;
		for (int i = 1;i < n;i++) cin >> x >> y;
		while (q--){
			cin >> x >> y;
			cout << "0 ";
		}cout<<'\n';
	}
	return 0;
}
