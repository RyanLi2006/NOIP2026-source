//SN-0087 西安高新一中实验中学 

#include<bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(false);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	vector<pair<long long,long long>> a;
	
	vector<vector<int>> edges;
	while(t--){
		long long n,q;
		cin >> n >> q;
		
		edges.clear();
		edges.resize(n+1);
		a.clear();
		a.resize(n+1);
		
		for(int i=1;i<=n;i++){
			cin >>a[i].first >>a[i].second;
		}
		
		for(int i=1;i<=n;i++){
			int u,v;
			cin >> u >>v;
			edges[u].push_back(v);
			edges[v].push_back(u);
		}
		
		sort(a.begin()+1,a.end());
		
		for(int i=1;i<=q;i++){
		cout << a[n].first+a[n-1].first+a[n-2].first <<' ';			
		}

		cout <<' ';
	}
	
	return 0;
}
