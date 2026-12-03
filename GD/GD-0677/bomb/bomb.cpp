#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;
vector<int> G[N];
int a[N],b[N];

void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	sort(a+1,a+n+1);
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		G[x].push_back(y);
		G[y].push_back(x); 
	}
	while(q--){
		cout<<a[1]<<" ";
	}
	
	
	
}



int main(){
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
int c;
cin>>c;

	int t;
	cin>>t;
	while(t--){
		solve();
	}
	
	
	
	
	
	return 0;
} 
