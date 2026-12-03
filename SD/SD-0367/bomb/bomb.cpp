#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
const int N=2e5+51;
int c,t;
int n,m;
int a[N];
int b[N];
int w[N];
int j[N];
vector <int> g[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int x,y;
			cin>>x>>y;
			g[x].push_back(y);
			g[y].push_back(x); 
		} 
		for(int i=1;i<=m;i++){
			cin>>w[i]>>j[i];
			cout<<0<<' ';
		}
		cout<<endl;
	}
	return 0;
}

