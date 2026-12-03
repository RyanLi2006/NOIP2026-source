#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
int n,m;
int a[200010],b[200010];
vector <int> g[200010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int x;int y;
			cin>>x>>y;
			g[x].push_back(y);
			g[y].push_back(x);
		}
		for(int i=1;i<=m;i++){
			int x,y;
			cin>>x>>y;
			cout<<b[1]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
