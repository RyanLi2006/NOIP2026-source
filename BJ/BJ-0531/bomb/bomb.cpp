#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const int N=2e5+7;;
int n, q;
int a[N], b[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int C, T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			min1=min(min1, a[i]);
		}
		for(int i=1;i<n;i++){
			int u, v;
			cin>>u>>v;
		}
		while(q--){
			int u, v;
			cin>>u>>v;
			cout<<min1<<" ";
		}
		cout<<endl;
	}
	return 0;
}