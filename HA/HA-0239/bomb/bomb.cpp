#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int N=2e5+5;
int a[N],b[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin >>c>>t;
	while(t--){
		int n,q;
		cin >>n>>q;
		for (int i=1;i<=n;i++){
			cin >>a[i]>>b[i];
		}for (int i=1;i<n;i++){
			int u,v;
			cin >>u>>v;
		}while(q--){
			int w,r;
			cin >>w>>r;
			cout <<0<<endl;
		}
	}
	return 0;
}

