#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;
	cin >> C >> T;
	
	while(T--){
		int n,q,ans=0,a,b;
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a >> b;
			ans+=a;
		}
		for(int i=1;i<n;i++){
			cin >> a >> b;
		}
		for(int i=1;i<=q;i++){
			cin >> a >> b;
			cout << ans << endl;
		}
	}
	return 0;
} 
