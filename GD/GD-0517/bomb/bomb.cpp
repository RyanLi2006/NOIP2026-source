#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+10;
struct tt{
	int a,b;
}a[N];
vector<int> e[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].a>>a[i].b;
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			//rp++ 
		}
	}
	return 0; 
} 
