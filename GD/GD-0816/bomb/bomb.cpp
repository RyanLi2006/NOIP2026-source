#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=200010;
int a[N],b[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n,q,ans=1e8;
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i] >> b[i];
			ans=min(ans,a[i]);
		} 
		for(int i=1;i<n;i++){
			int u,v;
			cin >> u >> v;
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin >> w >> r;
			cout << ans << " ";
		}
	}
	//bomb bomb bomb
	fclose(stdin);
	fclose(stdout);
	return 0;
}

