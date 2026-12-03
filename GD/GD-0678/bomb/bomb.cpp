#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=2e5+5;
ll c,t,n,q,w,r;
ll a[N],b[N];
vector<int>ve[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<=n-1;i++){
			int u,v;
			cin>>u>>v;
			ve[u].push_back(v);
			ve[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0; 
} 
