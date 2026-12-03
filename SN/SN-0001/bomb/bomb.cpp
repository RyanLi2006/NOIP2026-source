#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2005;
int n,q,a[N],b[N];
basic_string<int>e[N];
 
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int kkksc03,T;
	cin>>kkksc03>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			e[u]+=v;e[v]+=u;
		}
	}
	return 0;
}
