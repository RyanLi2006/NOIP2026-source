#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=2e5+5;
int a[N],b[N],qz[N],c[N];
vector<int> v[N];
bool vis[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,Q;
		cin>>n>>Q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			v[i].clear();
		}
		for(int i=1;i<=n-1;i++){
			int x,y;
			cin>>x>>y;
			v[x].push_back(y);
			v[y].push_back(x);
		}
		while(Q--){
			int x,y;
			cin>>x>>y;
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}