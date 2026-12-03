#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
namespace zyx_{

ll c,t,n,p,a[N],b[N];
vector<int> g[N];
int my_main(){
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
	}
	return 0;
}

}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	zyx_::my_main();
	return 0;
}
